
/* ==== FUN_00424ec4 @ 00424ec4 ==== 
 * signature: undefined __register FUN_00424ec4(void)
 * body: 00424ec4-00424ec5
 */

void FUN_00424ec4(void)

{
  int unaff_EBP;
  
  SelectObject(*(HDC *)(unaff_EBP + -0xc),*(HGDIOBJ *)(unaff_EBP + -0x10));
  DeleteDC(*(HDC *)(unaff_EBP + -0xc));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  return;
}


