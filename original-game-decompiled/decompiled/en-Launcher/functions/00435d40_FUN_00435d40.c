
/* ==== FUN_00435d40 @ 00435d40 ==== 
 * signature: int * __register FUN_00435d40(int * param_1, char param_2, int * param_3)
 * body: 00435d40-00435e0e
 */

int * FUN_00435d40(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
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
  param_1[0xf] = (int)param_1;
  param_1[0xe] = *(int *)(*param_1 + 0x74);
  param_1[0x14] = 0xaa;
  piVar1 = FUN_004207bc((int *)&PTR_FUN_0041f024,'\x01',extraout_ECX_00);
  param_1[0x1a] = (int)piVar1;
  piVar1[3] = (int)param_1;
  piVar1[2] = (int)FUN_00436ce0;
  *(undefined1 *)((int)param_1 + 0x61) = 3;
  piVar1 = FUN_00435860((int *)&PTR_FUN_00432270,'\x01',(int)param_1);
  param_1[0x1d] = (int)piVar1;
  piVar1[7] = (int)param_1;
  piVar1[6] = (int)FUN_00437b98;
  param_1[0x1c] = -0xfffffb;
  *(undefined1 *)((int)param_1 + 0x57) = 1;
  *(undefined1 *)(param_1 + 0x16) = 1;
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  *(undefined1 *)((int)param_1 + 0x5a) = 1;
  *(undefined1 *)((int)param_1 + 0x9a) = 1;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0xfff4;
  param_1[0x2e] = (int)&PTR_FUN_0044cd20;
  *(undefined1 *)(param_1 + 0x54) = 1;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


