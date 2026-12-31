
/* ==== FUN_004273a0 @ 004273a0 ==== 
 * signature: undefined __register FUN_004273a0(int * param_1, char param_2)
 * body: 004273a0-004273cc
 */

void FUN_004273a0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00424d48((int *)piVar1[10]);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


