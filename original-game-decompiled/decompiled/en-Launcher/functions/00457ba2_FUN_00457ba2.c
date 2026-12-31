
/* ==== FUN_00457ba2 @ 00457ba2 ==== 
 * signature: int * __register FUN_00457ba2(int * param_1, char param_2, undefined4 param_3)
 * body: 00457ba2-00457ba3
 */

int * FUN_00457ba2(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[2] = iVar1;
  piVar2 = FUN_0042ca0c((int *)FUN_0042c370,'\x01',(int *)0x0);
  param_1[1] = (int)piVar2;
  FUN_0042cb94(param_1[1],'\0');
  FUN_0042cbb4(param_1[1],extraout_EDX,extraout_ECX_01,FUN_00457cd8,param_1);
  FUN_0042cba4(param_1[1],40000);
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


