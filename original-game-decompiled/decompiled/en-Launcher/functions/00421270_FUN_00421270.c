
/* ==== FUN_00421270 @ 00421270 ==== 
 * signature: undefined4 __register FUN_00421270(int param_1)
 * body: 00421270-00421276
 */

undefined4 FUN_00421270(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1c));
}


