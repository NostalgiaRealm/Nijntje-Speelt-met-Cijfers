
/* ==== FUN_00457890 @ 00457890 ==== 
 * signature: int * __register FUN_00457890(int * param_1, char param_2, undefined4 param_3)
 * body: 00457890-00457920
 */

int * FUN_00457890(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00403448(param_1,'\0',param_3);
  if (DAT_00482e34 == (int *)0x0) {
    DAT_00482e34 = FUN_00457ba4((int *)&PTR_FUN_00457878,'\x01',extraout_ECX_00);
  }
  FUN_00457b60((int)DAT_00482e34,(int)param_1);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


