
/* ==== FUN_0046dcad @ 0046dcad ==== 
 * signature: undefined __register FUN_0046dcad(undefined4 param_1, int * param_2, int * param_3)
 * body: 0046dcad-0046dcaf
 */

void FUN_0046dcad(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  *param_3 = param_2[0x10];
  param_3[1] = param_2[0x12];
  while( true ) {
    piVar1 = (int *)param_2[1];
    uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0046b838);
    if ((char)uVar2 == '\0') break;
    if ((char)param_2[0x1e] != '\0') {
      *param_3 = *param_3 + piVar1[8];
      param_3[1] = param_3[1] + piVar1[10];
    }
    *param_3 = *param_3 + piVar1[0x10];
    param_3[1] = param_3[1] + piVar1[0x12];
    param_2 = piVar1;
  }
  return;
}


