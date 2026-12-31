
/* ==== FUN_004576a4 @ 004576a4 ==== 
 * signature: undefined __register FUN_004576a4(void)
 * body: 004576a4-004576c6
 */

void FUN_004576a4(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("User32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00482d1c = GetProcAddress(hModule,"SetLayeredWindowAttributes");
  }
  return;
}


