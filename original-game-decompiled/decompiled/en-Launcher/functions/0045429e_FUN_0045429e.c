
/* ==== FUN_0045429e @ 0045429e ==== 
 * signature: undefined __register FUN_0045429e(int param_1, short param_2)
 * body: 0045429e-0045429f
 */

void FUN_0045429e(int param_1,short param_2)

{
  POINT Point;
  HWND hWnd;
  DWORD DVar1;
  DWORD DVar2;
  LPARAM lParam;
  uint uVar3;
  HCURSOR hCursor;
  undefined2 extraout_var;
  tagPOINT tStack_18;
  
  if (param_2 != *(short *)(param_1 + 0x44)) {
    *(short *)(param_1 + 0x44) = param_2;
    if (param_2 == 0) {
      GetCursorPos(&tStack_18);
      Point.y = tStack_18.y;
      Point.x = tStack_18.x;
      hWnd = WindowFromPoint(Point);
      if (hWnd != (HWND)0x0) {
        DVar1 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
        DVar2 = GetCurrentThreadId();
        if (DVar1 == DVar2) {
          lParam = FUN_00406ffc((undefined2 *)&tStack_18);
          uVar3 = SendMessageA(hWnd,0x84,0,lParam);
          uVar3 = FUN_00406f7c(uVar3,CONCAT22(extraout_var,0x200));
          SendMessageA(hWnd,0x20,(WPARAM)hWnd,uVar3);
          return;
        }
      }
    }
    hCursor = (HCURSOR)FUN_00454278(param_1,(int)param_2);
    SetCursor(hCursor);
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return;
}


