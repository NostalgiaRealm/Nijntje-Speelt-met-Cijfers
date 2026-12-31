
/* ==== FUN_0044d2f8 @ 0044d2f8 ==== 
 * signature: int __register FUN_0044d2f8(undefined4 param_1)
 * body: 0044d2f8-0044d331
 */

int FUN_0044d2f8(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_00482d2c = 0;
  DAT_00482d30 = 0;
  lParam = 0;
  lpfn = FUN_0044d294;
  DAT_00482d28 = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_00482d2c != 0) {
    return DAT_00482d2c;
  }
  return DAT_00482d30;
}


