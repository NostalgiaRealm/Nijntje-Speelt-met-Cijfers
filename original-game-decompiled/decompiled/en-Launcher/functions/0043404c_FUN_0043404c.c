
/* ==== FUN_0043404c @ 0043404c ==== 
 * signature: HWND __register FUN_0043404c(void)
 * body: 0043404c-00434063
 */

HWND FUN_0043404c(void)

{
  HWND hWnd;
  
  hWnd = FUN_0041e6c0();
  SetCapture(hWnd);
  return hWnd;
}


