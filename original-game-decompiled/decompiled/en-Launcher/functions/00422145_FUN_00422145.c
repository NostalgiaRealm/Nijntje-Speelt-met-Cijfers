
/* ==== FUN_00422145 @ 00422145 ==== 
 * signature: undefined __register FUN_00422145(void)
 * body: 00422145-00422146
 */

void FUN_00422145(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0x10),*(HPALETTE *)(unaff_EBP + -0x24),0);
  }
  DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  return;
}


