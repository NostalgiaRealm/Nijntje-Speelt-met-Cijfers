
/* ==== FUN_00427331 @ 00427331 ==== 
 * signature: undefined __register FUN_00427331(int param_1)
 * body: 00427331-00427333
 */

void FUN_00427331(int param_1)

{
  if (*(HICON *)(param_1 + 8) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


