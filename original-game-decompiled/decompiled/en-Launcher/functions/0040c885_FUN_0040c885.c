
/* ==== FUN_0040c885 @ 0040c885 ==== 
 * signature: undefined __register FUN_0040c885(void)
 * body: 0040c885-0040c887
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c885(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if (BVar1 != 0) {
    DAT_004820c4 = _Stack_94.dwPlatformId;
    DAT_004820c8 = _Stack_94.dwMajorVersion;
    DAT_004820cc = _Stack_94.dwMinorVersion;
    if (_Stack_94.dwPlatformId == 1) {
      _DAT_004820d0 = _Stack_94.dwBuildNumber & 0xffff;
    }
    else {
      _DAT_004820d0 = _Stack_94.dwBuildNumber;
    }
    FUN_00404438((int *)&DAT_004820d4,_Stack_94.szCSDVersion,0x80);
  }
  return;
}


