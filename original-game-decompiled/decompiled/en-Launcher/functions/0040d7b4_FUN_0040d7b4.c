
/* ==== FUN_0040d7b4 @ 0040d7b4 ==== 
 * signature: undefined __register FUN_0040d7b4(void)
 * body: 0040d7b4-0040d7e9
 */

void FUN_0040d7b4(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00482130 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_00482130 == (FARPROC)0x0) {
    DAT_00482130 = FUN_00408f54;
  }
  return;
}


