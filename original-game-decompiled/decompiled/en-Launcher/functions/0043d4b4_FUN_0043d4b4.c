
/* ==== FUN_0043d4b4 @ 0043d4b4 ==== 
 * signature: undefined __register FUN_0043d4b4(int * param_1, LPPOINT param_2)
 * body: 0043d4b4-0043d4d3
 */

void FUN_0043d4b4(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_0043d40c(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}


