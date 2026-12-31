
/* ==== FUN_0042181c @ 0042181c ==== 
 * signature: undefined __register FUN_0042181c(int param_1)
 * body: 0042181c-00421840
 */

void FUN_0042181c(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
  return;
}


