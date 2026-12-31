
/* ==== FUN_00420f50 @ 00420f50 ==== 
 * signature: undefined4 __register FUN_00420f50(int param_1)
 * body: 00420f50-00420f56
 */

undefined4 FUN_00420f50(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1c));
}


