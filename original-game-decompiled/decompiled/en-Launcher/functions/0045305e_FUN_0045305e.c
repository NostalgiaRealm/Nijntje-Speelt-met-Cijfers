
/* ==== FUN_0045305e @ 0045305e ==== 
 * signature: undefined __register FUN_0045305e(void)
 * body: 0045305e-00453062
 */

void FUN_0045305e(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  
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


