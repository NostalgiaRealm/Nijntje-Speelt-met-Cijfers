
/* ==== FUN_004217bd @ 004217bd ==== 
 * signature: undefined __register FUN_004217bd(int param_1)
 * body: 004217bd-004217bf
 */

void FUN_004217bd(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_004215b0(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x42180b;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
  return;
}


