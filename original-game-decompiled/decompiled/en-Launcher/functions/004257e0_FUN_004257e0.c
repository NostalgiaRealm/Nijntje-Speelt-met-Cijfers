
/* ==== FUN_004257e0 @ 004257e0 ==== 
 * signature: undefined __register FUN_004257e0(void)
 * body: 004257e0-004257e1
 */

void FUN_004257e0(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  if (*(int *)(unaff_EBP + -8) != 0) {
    ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  }
  return;
}


