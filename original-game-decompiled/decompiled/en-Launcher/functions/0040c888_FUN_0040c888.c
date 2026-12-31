
/* ==== FUN_0040c888 @ 0040c888 ==== 
 * signature: undefined __register FUN_0040c888(void)
 * body: 0040c888-0040c8f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c888(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_004820c4 = local_94.dwPlatformId;
    DAT_004820c8 = local_94.dwMajorVersion;
    DAT_004820cc = local_94.dwMinorVersion;
    if (local_94.dwPlatformId == 1) {
      _DAT_004820d0 = local_94.dwBuildNumber & 0xffff;
    }
    else {
      _DAT_004820d0 = local_94.dwBuildNumber;
    }
    FUN_00404438((int *)&DAT_004820d4,local_94.szCSDVersion,0x80);
  }
  return;
}


