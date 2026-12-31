
/* ==== FUN_00420522 @ 00420522 ==== 
 * signature: undefined __register FUN_00420522(int param_1)
 * body: 00420522-00420523
 */

void FUN_00420522(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


