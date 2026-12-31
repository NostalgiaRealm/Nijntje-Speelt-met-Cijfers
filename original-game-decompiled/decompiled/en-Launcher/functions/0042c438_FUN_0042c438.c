
/* ==== FUN_0042c438 @ 0042c438 ==== 
 * signature: int * __register FUN_0042c438(int * param_1, char param_2, int * param_3)
 * body: 0042c438-0042c4c8
 */

int * FUN_0042c438(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0043e530(param_1,'\0',param_3);
  param_1[0x14] = param_1[0x14] | 0x800;
  piVar1 = FUN_00423768((int *)&PTR_FUN_0041f714,'\x01',extraout_ECX_00);
  param_1[0x5a] = (int)piVar1;
  piVar1[5] = (int)param_1;
  piVar1[4] = (int)FUN_0042c87c;
  piVar1[9] = (int)param_1;
  iVar2 = FUN_0040368c(param_1,CONCAT22(extraout_var,0xffc7));
  piVar1[8] = iVar2;
  FUN_00436420(param_1,0x69);
  FUN_004363fc(param_1,0x69);
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


