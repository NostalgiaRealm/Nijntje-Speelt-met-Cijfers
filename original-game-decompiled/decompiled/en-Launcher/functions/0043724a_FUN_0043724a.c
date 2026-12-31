
/* ==== FUN_0043724a @ 0043724a ==== 
 * signature: undefined __register FUN_0043724a(void)
 * body: 0043724a-0043724b
 */

void FUN_0043724a(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -8);
  hWnd = (HWND)FUN_0043d40c(*(int **)(*(int *)(unaff_EBP + -4) + 0x30));
  ReleaseDC(hWnd,hDC);
  return;
}


