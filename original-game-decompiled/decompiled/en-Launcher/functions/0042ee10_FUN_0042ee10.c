
/* ==== FUN_0042ee10 @ 0042ee10 ==== 
 * signature: undefined __register FUN_0042ee10(void)
 * body: 0042ee10-0042ee11
 */

void FUN_0042ee10(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -8);
  hWnd = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


