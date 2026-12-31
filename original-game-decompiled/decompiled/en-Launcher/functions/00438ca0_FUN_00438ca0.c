
/* ==== FUN_00438ca0 @ 00438ca0 ==== 
 * signature: undefined4 __register FUN_00438ca0(int param_1)
 * body: 00438ca0-00438cbf
 */

undefined4 FUN_00438ca0(int param_1)

{
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x44))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


