
/* ==== FUN_00438c1e @ 00438c1e ==== 
 * signature: undefined4 __register FUN_00438c1e(int param_1)
 * body: 00438c1e-00438c3f
 */

undefined4 FUN_00438c1e(int param_1)

{
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x20))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


