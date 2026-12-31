
/* ==== FUN_0043e3ab @ 0043e3ab ==== 
 * signature: undefined __register FUN_0043e3ab(void)
 * body: 0043e3ab-0043e3ac
 */

void FUN_0043e3ab(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -0xc);
  hWnd = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


