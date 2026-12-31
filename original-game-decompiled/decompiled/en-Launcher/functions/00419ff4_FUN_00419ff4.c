
/* ==== FUN_00419ff4 @ 00419ff4 ==== 
 * signature: undefined __register FUN_00419ff4(int param_1, uint param_2)
 * body: 00419ff4-0041a00e
 */

void FUN_00419ff4(int param_1,uint param_2)

{
  FUN_00404814((int *)(param_1 + 4),param_2);
  if ((int)param_2 < *(int *)(param_1 + 8)) {
    *(uint *)(param_1 + 8) = param_2;
  }
  return;
}


