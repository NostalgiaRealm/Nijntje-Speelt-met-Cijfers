
/* ==== FUN_00408ce0 @ 00408ce0 ==== 
 * signature: undefined __register FUN_00408ce0(int param_1)
 * body: 00408ce0-00408cf9
 */

void FUN_00408ce0(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  return;
}


