
/* ==== FUN_00409a36 @ 00409a36 ==== 
 * signature: undefined __register FUN_00409a36(void)
 * body: 00409a36-00409a44
 */

void FUN_00409a36(void)

{
  int iVar1;
  int unaff_EBP;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0xc);
  if (puVar2 != (undefined1 *)0x0) {
    iVar1 = *(int *)(puVar2 + -4);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}


