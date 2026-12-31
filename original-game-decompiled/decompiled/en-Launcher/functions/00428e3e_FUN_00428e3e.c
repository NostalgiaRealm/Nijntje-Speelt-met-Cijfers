
/* ==== FUN_00428e3e @ 00428e3e ==== 
 * signature: int * __register FUN_00428e3e(int * param_1, char param_2, undefined4 param_3)
 * body: 00428e3e-00428e3f
 */

int * FUN_00428e3e(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  piVar1 = FUN_00427f28((int *)&PTR_FUN_00427e44,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar1;
  piVar1 = FUN_00427f28((int *)&PTR_FUN_00427e44,'\x01',extraout_ECX_01);
  param_1[5] = (int)piVar1;
  piVar1 = FUN_00427f28((int *)&PTR_FUN_00427e44,'\x01',extraout_ECX_02);
  param_1[6] = (int)piVar1;
  FUN_004041c8(param_1 + 9);
  param_1[7] = 1;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


