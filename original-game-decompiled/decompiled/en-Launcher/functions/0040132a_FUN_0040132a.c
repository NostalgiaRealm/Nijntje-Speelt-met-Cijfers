
/* ==== FUN_0040132a @ 0040132a ==== 
 * signature: WORD __register FUN_0040132a(void)
 * body: 0040132a-0040132b
 */

WORD FUN_0040132a(void)

{
  WORD WVar1;
  _STARTUPINFOA _Stack_48;
  
  GetStartupInfoA(&_Stack_48);
  WVar1 = 10;
  if (((byte)_Stack_48.dwFlags & 1) != 0) {
    WVar1 = _Stack_48.wShowWindow;
  }
  return WVar1;
}


