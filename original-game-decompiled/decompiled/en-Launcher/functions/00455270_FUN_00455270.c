
/* ==== FUN_00455270 @ 00455270 ==== 
 * signature: undefined __register FUN_00455270(int param_1)
 * body: 00455270-0045529b
 */

void FUN_00455270(int param_1)

{
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  if ((*(int *)(param_1 + 0xb8) == 1) && (*(short *)(param_1 + 0xe2) != 0)) {
    (**(code **)(param_1 + 0xe0))(*(undefined4 *)(param_1 + 0xe4),param_1);
  }
  return;
}


