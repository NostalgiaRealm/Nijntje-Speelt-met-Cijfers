
/* ==== FUN_0043c9e1 @ 0043c9e1 ==== 
 * signature: undefined __register FUN_0043c9e1(int * param_1)
 * body: 0043c9e1-0043ca20
 */

void FUN_0043c9e1(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_0043d6e4((int)param_1);
  if (bVar1) {
    uFlags = 0x37;
    cy = 0;
    cx = 0;
    Y = 0;
    X = 0;
    hWndInsertAfter = (HWND)0x0;
    hWnd = (HWND)FUN_0043d40c(param_1);
    SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
    if (*(char *)((int)param_1 + 0x57) != '\0') {
      (**(code **)(*param_1 + 0x7c))();
    }
  }
  return;
}


