
/* ==== FUN_0040132c @ 0040132c ==== 
 * signature: WORD __register FUN_0040132c(void)
 * body: 0040132c-0040134d
 */

WORD FUN_0040132c(void)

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


