
/* ==== FUN_0042cbb4 @ 0042cbb4 ==== 
 * signature: undefined __register FUN_0042cbb4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0042cbb4-0042cbcb
 */

void FUN_0042cbb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = param_5;
  FUN_0042cb08(param_1);
  return;
}


