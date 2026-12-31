
/* ==== FUN_0043b1e5 @ 0043b1e5 ==== 
 * signature: undefined __register FUN_0043b1e5(void)
 * body: 0043b1e5-0043b1e6
 */

void FUN_0043b1e5(void)

{
  HWND hWnd;
  int unaff_EBP;
  PAINTSTRUCT *lpPaint;
  
  if (*(int *)(*(int *)(unaff_EBP + -8) + 4) == 0) {
    lpPaint = (PAINTSTRUCT *)(unaff_EBP + -0x50);
    hWnd = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
    EndPaint(hWnd,lpPaint);
  }
  return;
}


