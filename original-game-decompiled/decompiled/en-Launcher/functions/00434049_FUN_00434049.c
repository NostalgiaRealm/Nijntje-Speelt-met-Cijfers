
/* ==== FUN_00434049 @ 00434049 ==== 
 * signature: HWND __register FUN_00434049(void)
 * body: 00434049-0043404b
 */

HWND FUN_00434049(void)

{
  HWND hWnd;
  
  hWnd = FUN_0041e6c0();
  SetCapture(hWnd);
  return hWnd;
}


