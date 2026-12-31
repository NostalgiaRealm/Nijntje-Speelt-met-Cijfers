
/* ==== FUN_00452db1 @ 00452db1 ==== 
 * signature: undefined __register FUN_00452db1(int * param_1)
 * body: 00452db1-00452db3
 */

void FUN_00452db1(int *param_1)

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


