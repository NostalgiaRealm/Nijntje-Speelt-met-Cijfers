
/* ==== FUN_0044fcdc @ 0044fcdc ==== 
 * signature: undefined __register FUN_0044fcdc(void)
 * body: 0044fcdc-0044fcdd
 */

void FUN_0044fcdc(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -0x10);
  hWnd = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


