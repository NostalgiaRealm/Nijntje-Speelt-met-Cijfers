
/* ==== FUN_00420524 @ 00420524 ==== 
 * signature: undefined __register FUN_00420524(int param_1)
 * body: 00420524-00420531
 */

void FUN_00420524(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


