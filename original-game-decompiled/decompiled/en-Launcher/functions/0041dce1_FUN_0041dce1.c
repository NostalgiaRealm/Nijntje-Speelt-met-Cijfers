
/* ==== FUN_0041dce1 @ 0041dce1 ==== 
 * signature: undefined __register FUN_0041dce1(int param_1)
 * body: 0041dce1-0041dce3
 */

void FUN_0041dce1(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))();
    return;
  }
  FUN_004036c0();
  return;
}


