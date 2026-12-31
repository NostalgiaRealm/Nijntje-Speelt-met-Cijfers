
/* ==== FUN_00452fbf @ 00452fbf ==== 
 * signature: undefined __register FUN_00452fbf(void)
 * body: 00452fbf-00453058
 */

void FUN_00452fbf(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00453063;
  if (*(int *)(DAT_00484be4 + 0x48) == *(int *)(unaff_EBP + -0x18)) {
    FUN_004542a0(DAT_00484be4,*(short *)(unaff_EBP + -0x12));
  }
  else {
    FUN_004542a0(DAT_00484be4,0);
  }
  FUN_0044d25c(*(undefined4 **)(unaff_EBP + -0xc));
  if ((int)(*(undefined4 **)(DAT_00484be4 + 0x7c))[2] < 1) {
    *(undefined4 *)(DAT_00484be4 + 0x78) = 0;
  }
  else {
    iVar2 = FUN_00417a08(*(undefined4 **)(DAT_00484be4 + 0x7c));
    *(int *)(DAT_00484be4 + 0x78) = iVar2;
    FUN_00417b54(*(int **)(DAT_00484be4 + 0x7c),iVar2);
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_00482d24 = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2f4);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


