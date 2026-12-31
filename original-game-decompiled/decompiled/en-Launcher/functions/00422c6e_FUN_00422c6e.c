
/* ==== FUN_00422c6e @ 00422c6e ==== 
 * signature: undefined __register FUN_00422c6e(void)
 * body: 00422c6e-00422c6f
 */

void FUN_00422c6e(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -8) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0xc),*(HPALETTE *)(unaff_EBP + -8),0);
  }
  DeleteDC(*(HDC *)(unaff_EBP + -0xc));
  return;
}


