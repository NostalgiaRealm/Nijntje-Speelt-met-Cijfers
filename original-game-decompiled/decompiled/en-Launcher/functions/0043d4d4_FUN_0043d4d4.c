
/* ==== FUN_0043d4d4 @ 0043d4d4 ==== 
 * signature: undefined __register FUN_0043d4d4(int * param_1, LPRECT param_2)
 * body: 0043d4d4-0043d4ea
 */

void FUN_0043d4d4(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_0043d40c(param_1);
  GetClientRect(hWnd,param_2);
  return;
}


