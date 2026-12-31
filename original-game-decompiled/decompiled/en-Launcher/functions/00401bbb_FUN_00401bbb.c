
/* ==== FUN_00401bbb @ 00401bbb ==== 
 * signature: undefined __register FUN_00401bbb(void)
 * body: 00401bbb-00401bbc
 */

void FUN_00401bbb(void)

{
  if (DAT_0048404d != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  return;
}


