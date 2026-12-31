
/* ==== FUN_00438cc0 @ 00438cc0 ==== 
 * signature: undefined4 __register FUN_00438cc0(int param_1)
 * body: 00438cc0-00438cdf
 */

undefined4 FUN_00438cc0(int param_1)

{
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x6c) + 8))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


