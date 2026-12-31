
/* ==== FUN_004487a4 @ 004487a4 ==== 
 * signature: undefined __register FUN_004487a4(int param_1)
 * body: 004487a4-004487b2
 */

void FUN_004487a4(int param_1)

{
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))();
  }
  return;
}


