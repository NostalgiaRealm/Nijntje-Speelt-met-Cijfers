
/* ==== FUN_00448670 @ 00448670 ==== 
 * signature: undefined __register FUN_00448670(int * param_1, char param_2)
 * body: 00448670-0044867f
 */

void FUN_00448670(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x3e)) {
    *(char *)((int)param_1 + 0x3e) = param_2;
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


