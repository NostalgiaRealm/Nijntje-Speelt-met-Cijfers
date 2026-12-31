
/* ==== FUN_00471d05 @ 00471d05 ==== 
 * signature: undefined __register FUN_00471d05(int param_1, int param_2)
 * body: 00471d05-00471d07
 */

void FUN_00471d05(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_00471da4(param_1,0);
    FUN_00471e6c(param_1,0);
    FUN_00471c68(param_1,0);
    *(int *)(param_1 + 0x14) = param_2;
  }
  return;
}


