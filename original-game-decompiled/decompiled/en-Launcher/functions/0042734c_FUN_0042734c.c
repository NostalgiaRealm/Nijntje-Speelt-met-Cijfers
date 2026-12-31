
/* ==== FUN_0042734c @ 0042734c ==== 
 * signature: int * __register FUN_0042734c(int * param_1, char param_2, undefined4 param_3)
 * body: 0042734c-0042739e
 */

int * FUN_0042734c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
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
  FUN_00422e9c(param_1,'\0',param_3);
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041fb18,'\x01',extraout_ECX_00);
  param_1[10] = iVar1;
  FUN_00424d44(iVar1);
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


