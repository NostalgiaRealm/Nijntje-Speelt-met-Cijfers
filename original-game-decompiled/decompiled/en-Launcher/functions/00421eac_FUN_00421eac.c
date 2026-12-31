
/* ==== FUN_00421eac @ 00421eac ==== 
 * signature: int __register FUN_00421eac(int param_1, int param_2, int param_3)
 * body: 00421eac-00421ebf
 */

int FUN_00421eac(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_1 * param_2 + (param_3 - 1U) & ~(param_3 - 1U);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 7;
  }
  return (int)uVar1 >> 3;
}


