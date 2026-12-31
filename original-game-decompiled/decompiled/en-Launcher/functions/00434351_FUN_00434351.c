
/* ==== FUN_00434351 @ 00434351 ==== 
 * signature: int * __register FUN_00434351(int * param_1, char param_2, int param_3)
 * body: 00434351-00434353
 */

int * FUN_00434351(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0043423c(param_1,'\0',param_3);
  piVar1 = FUN_00420fb4((int *)&PTR_FUN_0041f2a0,'\x01',extraout_ECX_00);
  param_1[0x10] = (int)piVar1;
  uVar2 = FUN_00427ba8(0,0xffffff);
  FUN_00421130(piVar1,uVar2);
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


