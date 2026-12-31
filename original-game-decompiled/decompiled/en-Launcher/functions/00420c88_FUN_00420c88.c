
/* ==== FUN_00420c88 @ 00420c88 ==== 
 * signature: undefined4 __register FUN_00420c88(int param_1)
 * body: 00420c88-00420c8e
 */

undefined4 FUN_00420c88(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x18));
}


