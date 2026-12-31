
/* ==== FUN_00457b32 @ 00457b32 ==== 
 * signature: undefined __register FUN_00457b32(int param_1, uint param_2)
 * body: 00457b32-00457b33
 */

void FUN_00457b32(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  *(uint *)(param_1 + 0x24) = param_2;
  return;
}


