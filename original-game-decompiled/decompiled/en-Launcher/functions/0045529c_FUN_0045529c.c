
/* ==== FUN_0045529c @ 0045529c ==== 
 * signature: undefined __register FUN_0045529c(int param_1)
 * body: 0045529c-004552c7
 */

void FUN_0045529c(int param_1)

{
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
  if ((*(int *)(param_1 + 0xb8) == 0) && (*(short *)(param_1 + 0xea) != 0)) {
    (**(code **)(param_1 + 0xe8))(*(undefined4 *)(param_1 + 0xec),param_1);
  }
  return;
}


