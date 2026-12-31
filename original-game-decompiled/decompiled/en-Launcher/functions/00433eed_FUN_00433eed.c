
/* ==== FUN_00433eed @ 00433eed ==== 
 * signature: HWND __register FUN_00433eed(void)
 * body: 00433eed-00433eef
 */

HWND FUN_00433eed(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  pHVar2 = (HWND)FUN_0043d40c(*(int **)(in_stack_00000004 + -4));
  pHVar1 = pHVar2;
  while (hWnd = pHVar2, hWnd != (HWND)0x0) {
    pHVar2 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}


