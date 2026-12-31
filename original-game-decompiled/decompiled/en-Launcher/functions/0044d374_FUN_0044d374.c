
/* ==== FUN_0044d374 @ 0044d374 ==== 
 * signature: undefined1 __register FUN_0044d374(void)
 * body: 0044d374-0044d39d
 */

undefined1 FUN_0044d374(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_8;
  undefined1 local_4;
  
  local_8 = GetActiveWindow();
  lParam = &local_8;
  local_4 = 0;
  lpfn = FUN_0044d354;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return local_4;
}


