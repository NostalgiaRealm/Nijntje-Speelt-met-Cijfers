
/* ==== FUN_004576a2 @ 004576a2 ==== 
 * signature: undefined __register FUN_004576a2(void)
 * body: 004576a2-004576a3
 */

void FUN_004576a2(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("User32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00482d1c = GetProcAddress(hModule,"SetLayeredWindowAttributes");
  }
  return;
}


