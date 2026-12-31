
/* ==== FUN_00456da5 @ 00456da5 ==== 
 * signature: undefined __register FUN_00456da5(int param_1)
 * body: 00456da5-00456da7
 */

void FUN_00456da5(int param_1)

{
  if (*(ushort *)(param_1 + 0x8a) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x8a));
    *(undefined2 *)(param_1 + 0x8a) = 0;
  }
  return;
}


