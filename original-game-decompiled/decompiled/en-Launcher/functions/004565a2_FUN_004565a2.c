
/* ==== FUN_004565a2 @ 004565a2 ==== 
 * signature: undefined __register FUN_004565a2(void)
 * body: 004565a2-004565a3
 */

void FUN_004565a2(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) != *(int *)(unaff_EBP + -0x18)) {
    uVar1 = *(int *)(unaff_EBP + -0x48) - *(int *)(unaff_EBP + -0x50);
    iVar2 = (int)uVar1 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((uVar1 & 1) != 0);
    }
    uVar1 = *(int *)(unaff_EBP + -0x4c) - *(int *)(unaff_EBP + -0x54);
    iVar3 = (int)uVar1 >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((uVar1 & 1) != 0);
    }
    SetWindowPos(*(HWND *)(*(int *)(unaff_EBP + -4) + 0x30),(HWND)0x0,
                 iVar3 + *(int *)(unaff_EBP + -0x54),iVar2 + *(int *)(unaff_EBP + -0x50),0,0,0x1d);
  }
  FUN_0044d25c(*(undefined4 **)(unaff_EBP + -0x10));
  SetActiveWindow(*(HWND *)(unaff_EBP + -0xc));
  FUN_0044d0cc(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}


