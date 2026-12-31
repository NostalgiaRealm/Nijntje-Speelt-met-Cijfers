
/* ==== FUN_0042cae9 @ 0042cae9 ==== 
 * signature: undefined __register FUN_0042cae9(void)
 * body: 0042cae9-0042cb06
 */

void FUN_0042cae9(void)

{
  LRESULT LVar1;
  int unaff_EBX;
  int unaff_EBP;
  UINT unaff_ESI;
  
  LVar1 = DefWindowProcA(*(HWND *)(*(int *)(unaff_EBP + -4) + 0x34),unaff_ESI,
                         *(WPARAM *)(unaff_EBX + 4),*(LPARAM *)(unaff_EBX + 8));
  *(LRESULT *)(unaff_EBX + 0xc) = LVar1;
  return;
}


