
/* ==== FUN_00420cb8 @ 00420cb8 ==== 
 * signature: undefined4 __register FUN_00420cb8(int param_1)
 * body: 00420cb8-00420cbe
 */

undefined4 FUN_00420cb8(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1a));
}


