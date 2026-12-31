
/* ==== FUN_0041dce4 @ 0041dce4 ==== 
 * signature: undefined __register FUN_0041dce4(int param_1)
 * body: 0041dce4-0041dcfb
 */

void FUN_0041dce4(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))();
    return;
  }
  FUN_004036c0();
  return;
}


