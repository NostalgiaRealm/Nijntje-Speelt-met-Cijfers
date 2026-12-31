
/* ==== FUN_004380c0 @ 004380c0 ==== 
 * signature: undefined __register FUN_004380c0(int param_1, int param_2, uint param_3)
 * body: 004380c0-004380d2
 */

void FUN_004380c0(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  
  bVar1 = FUN_0041adfc(param_2,param_2,param_3);
  *(bool *)(param_1 + 0x5e) = bVar1;
  return;
}


