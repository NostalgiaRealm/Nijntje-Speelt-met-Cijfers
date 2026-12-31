
/* ==== FUN_00448478 @ 00448478 ==== 
 * signature: undefined __register FUN_00448478(int param_1, char param_2)
 * body: 00448478-0044848f
 */

void FUN_00448478(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x50000048)) {
    *(char *)(param_1 + 0x50000048) = param_2;
    (**(code **)(*(int *)(param_1 + 0x50000000) + 0x3c))((int *)(param_1 + 0x50000000),1);
  }
  return;
}


