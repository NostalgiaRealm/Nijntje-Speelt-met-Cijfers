
/* ==== FUN_00420086 @ 00420086 ==== 
 * signature: undefined __register FUN_00420086(void)
 * body: 00420086-00420087
 */

void FUN_00420086(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  iVar2 = *(int *)(unaff_EBP + -4);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(unaff_EBP + -8),iVar3);
      FUN_0042181c(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00417de0(DAT_004848e8);
  return;
}


