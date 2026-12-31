
/* ==== FUN_00448dc4 @ 00448dc4 ==== 
 * signature: undefined4 __register FUN_00448dc4(int param_1)
 * body: 00448dc4-00448de3
 */

undefined4 FUN_00448dc4(int param_1)

{
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x38))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


