
/* ==== FUN_0044652e @ 0044652e ==== 
 * signature: undefined __register FUN_0044652e(int * param_1, char param_2)
 * body: 0044652e-0044652f
 */

void FUN_0044652e(int *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x44))();
  if (cVar1 != '\0') {
    FUN_00448670((int *)param_1[6],param_2);
  }
  return;
}


