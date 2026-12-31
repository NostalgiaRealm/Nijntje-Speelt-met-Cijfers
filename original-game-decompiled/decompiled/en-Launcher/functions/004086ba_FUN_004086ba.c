
/* ==== FUN_004086ba @ 004086ba ==== 
 * signature: undefined __register FUN_004086ba(uint param_1, uint param_2, int * param_3)
 * body: 004086ba-004086bb
 */

void FUN_004086ba(uint param_1,uint param_2,int *param_3)

{
  uint extraout_ECX;
  
  if (0x20 < param_2) {
    param_2 = 0;
  }
  FUN_0040855c(param_1,param_2,0x10);
  FUN_004042b8(param_3,(undefined4 *)&stack0xfffffffc,extraout_ECX);
  return;
}


