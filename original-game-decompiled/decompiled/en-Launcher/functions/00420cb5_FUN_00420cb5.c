
/* ==== FUN_00420cb5 @ 00420cb5 ==== 
 * signature: undefined4 __register FUN_00420cb5(int param_1)
 * body: 00420cb5-00420cb7
 */

undefined4 FUN_00420cb5(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1a));
}


