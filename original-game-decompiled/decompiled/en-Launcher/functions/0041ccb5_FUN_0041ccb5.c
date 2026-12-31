
/* ==== FUN_0041ccb5 @ 0041ccb5 ==== 
 * signature: undefined __register FUN_0041ccb5(int param_1, uint param_2)
 * body: 0041ccb5-0041ccb7
 */

void FUN_0041ccb5(int param_1,uint param_2)

{
  undefined4 auStack_108 [64];
  
  while (0 < (int)param_2) {
    if ((int)param_2 < 0x101) {
      FUN_0041ad74(param_1,auStack_108,param_2);
      param_2 = 0;
    }
    else {
      FUN_0041ad74(param_1,auStack_108,0x100);
      param_2 = param_2 - 0x100;
    }
  }
  return;
}


