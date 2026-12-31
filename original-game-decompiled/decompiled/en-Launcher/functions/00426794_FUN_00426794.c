
/* ==== FUN_00426794 @ 00426794 ==== 
 * signature: undefined __register FUN_00426794(void)
 * body: 00426794-00426795
 */

void FUN_00426794(void)

{
  HGDIOBJ ho;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0x10),*(HPALETTE *)(unaff_EBP + -0x34),-1);
  }
  ho = SelectObject(*(HDC *)(unaff_EBP + -0x10),*(HGDIOBJ *)(unaff_EBP + -0x2c));
  DeleteObject(ho);
  return;
}


