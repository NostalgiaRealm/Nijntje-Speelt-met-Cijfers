
/* ==== FUN_004580b9 @ 004580b9 ==== 
 * signature: int * __register FUN_004580b9(int * param_1, char param_2, undefined4 param_3)
 * body: 004580b9-004580bb
 */

int * FUN_004580b9(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00422e9c(param_1,'\0',param_3);
  FUN_00459074((int)param_1,extraout_EDX,extraout_ECX_00);
  *(undefined1 *)((int)param_1 + 0x3f) = DAT_00482e38;
  *(undefined1 *)((int)param_1 + 0x3d) = DAT_00482e39;
  *(undefined1 *)((int)param_1 + 0x42) = DAT_00482e3a;
  *(undefined1 *)((int)param_1 + 0x3e) = DAT_00482e3b;
  *(undefined1 *)(param_1 + 0x10) = DAT_00482e3c;
  *(undefined1 *)((int)param_1 + 0x41) = DAT_00482e3d;
  *(undefined1 *)((int)param_1 + 0x43) = DAT_00482e3e;
  *(undefined1 *)(param_1 + 0xf) = DAT_00482e3f;
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


