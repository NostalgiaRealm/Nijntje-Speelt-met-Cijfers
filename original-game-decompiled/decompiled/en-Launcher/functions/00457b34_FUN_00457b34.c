
/* ==== FUN_00457b34 @ 00457b34 ==== 
 * signature: undefined __register FUN_00457b34(int param_1, uint param_2)
 * body: 00457b34-00457b5d
 */

void FUN_00457b34(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  *(uint *)(param_1 + 0x24) = param_2;
  return;
}


