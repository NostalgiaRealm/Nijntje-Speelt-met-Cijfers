
/* ==== FUN_00464bd4 @ 00464bd4 ==== 
 * signature: undefined __register FUN_00464bd4(int param_1)
 * body: 00464bd4-00464bf0
 */

void FUN_00464bd4(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


