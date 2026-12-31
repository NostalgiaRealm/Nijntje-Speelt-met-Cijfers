
/* ==== FUN_00451eda @ 00451eda ==== 
 * signature: undefined __register FUN_00451eda(int * param_1, int * param_2, undefined4 param_3)
 * body: 00451eda-00451f65
 */

void FUN_00451eda(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar1;
  
  if (((param_2[1] & 0xfff0U) == 0xf020) && (param_1 == *(int **)(DAT_00484be0 + 0x44))) {
    FUN_004554c0(DAT_00484be0,param_2);
    param_3 = extraout_ECX;
    piVar1 = extraout_EDX;
  }
  else if (((param_2[1] & 0xfff0U) != 0xf010) ||
          ((((*(byte *)(param_1 + 7) & 0x10) != 0 || (*(char *)((int)param_1 + 0x5b) == '\0')) ||
           (piVar1 = param_2, *(char *)((int)param_1 + 0x22b) == '\x01')))) {
    FUN_0043c544(param_1,(int)param_2,param_3);
    param_3 = extraout_ECX_00;
    piVar1 = extraout_EDX_00;
  }
  if ((((param_2[1] & 0xfff0U) == 0xf020) || ((param_2[1] & 0xfff0U) == 0xf120)) &&
     (((*(byte *)(param_1 + 7) & 0x10) == 0 && (*(char *)((int)param_1 + 0x5b) != '\0')))) {
    FUN_00403674(param_1,piVar1,param_3);
  }
  return;
}


