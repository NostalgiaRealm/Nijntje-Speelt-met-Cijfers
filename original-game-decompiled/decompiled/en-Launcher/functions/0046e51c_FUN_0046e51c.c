
/* ==== FUN_0046e51c @ 0046e51c ==== 
 * signature: undefined __register FUN_0046e51c(int param_1)
 * body: 0046e51c-0046e563
 */

void FUN_0046e51c(int param_1)

{
  if (*(short *)(param_1 + 0x1da) != 0) {
    FUN_0042cb94(*(int *)(param_1 + 0x260),'\0');
    (**(code **)(param_1 + 0x1d8))
              (*(undefined4 *)(param_1 + 0x1dc),param_1,0,0,0,*(undefined4 *)(param_1 + 0x264));
    FUN_0042cb94(*(int *)(param_1 + 0x260),'\x01');
  }
  return;
}


