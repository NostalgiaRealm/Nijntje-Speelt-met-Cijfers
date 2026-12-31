
/* ==== FUN_00476930 @ 00476930 ==== 
 * signature: int * __register FUN_00476930(int * param_1, char param_2, undefined4 param_3)
 * body: 00476930-004769a2
 */

int * FUN_00476930(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  iVar1 = FUN_0047ed9c((int *)&PTR_FUN_00475fe0,'\x01',extraout_ECX_00);
  param_1[8] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX_01);
  param_1[9] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX_02);
  param_1[7] = iVar1;
  FUN_004195a0((int *)param_1[9],'\x01');
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


