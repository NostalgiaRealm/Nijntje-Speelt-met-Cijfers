
/* ==== FUN_00442a94 @ 00442a94 ==== 
 * signature: int * __register FUN_00442a94(int * param_1, char param_2, int * param_3)
 * body: 00442a94-00442aff
 */

int * FUN_00442a94(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0041d574(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[0xc] = iVar1;
  iVar1 = FUN_00403448((int *)&DAT_00443664,'\x01',extraout_ECX_01);
  param_1[0xd] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  *(code **)(iVar1 + 8) = FUN_00442c18;
  *(undefined1 *)(param_1 + 0x16) = 0;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


