
/* ==== FUN_00452db4 @ 00452db4 ==== 
 * signature: undefined __register FUN_00452db4(int * param_1)
 * body: 00452db4-00452dce
 */

void FUN_00452db4(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_0043d40c(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


