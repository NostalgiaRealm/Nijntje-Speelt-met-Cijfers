
/* ==== FUN_0043e7ab @ 0043e7ab ==== 
 * signature: undefined __register FUN_0043e7ab(void)
 * body: 0043e7ab-0043e7ac
 */

void FUN_0043e7ab(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -8);
  hWnd = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


