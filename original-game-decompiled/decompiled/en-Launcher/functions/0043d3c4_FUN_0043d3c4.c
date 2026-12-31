
/* ==== FUN_0043d3c4 @ 0043d3c4 ==== 
 * signature: undefined4 __register FUN_0043d3c4(int param_1)
 * body: 0043d3c4-0043d3e4
 */

undefined4 FUN_0043d3c4(int param_1)

{
  HWND pHVar1;
  
  if (*(int *)(param_1 + 0x180) != 0) {
    pHVar1 = GetFocus();
    if (pHVar1 == *(HWND *)(param_1 + 0x180)) {
      return CONCAT31((int3)((uint)pHVar1 >> 8),1);
    }
  }
  return 0;
}


