
/* ==== FUN_00438c40 @ 00438c40 ==== 
 * signature: undefined4 __register FUN_00438c40(int param_1)
 * body: 00438c40-00438c5f
 */

undefined4 FUN_00438c40(int param_1)

{
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x28))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


