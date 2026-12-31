
/* ==== FUN_0043d4ec @ 0043d4ec ==== 
 * signature: undefined __register FUN_0043d4ec(int * param_1)
 * body: 0043d4ec-0043d52b
 */

void FUN_0043d4ec(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    bVar1 = FUN_0043d6e4((int)param_1);
    if (bVar1) {
      uFlags = 0x16;
      cy = param_1[0x13];
      cx = param_1[0x12];
      Y = 0;
      X = 0;
      hWndInsertAfter = (HWND)0x0;
      hWnd = (HWND)FUN_0043d40c(param_1);
      SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
      FUN_00403674(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}


