
/* ==== FUN_004215b0 @ 004215b0 ==== 
 * signature: undefined __register FUN_004215b0(int param_1)
 * body: 004215b0-004215d4
 */

void FUN_004215b0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  return;
}


