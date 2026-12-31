
/* ==== FUN_00420514 @ 00420514 ==== 
 * signature: undefined __register FUN_00420514(int param_1)
 * body: 00420514-00420521
 */

void FUN_00420514(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


