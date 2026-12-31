
/* ==== FUN_00427334 @ 00427334 ==== 
 * signature: undefined __register FUN_00427334(int param_1)
 * body: 00427334-0042734a
 */

void FUN_00427334(int param_1)

{
  if (*(HICON *)(param_1 + 8) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


