
/* ==== FUN_00417f88 @ 00417f88 ==== 
 * signature: undefined __register FUN_00417f88(int * param_1, char param_2)
 * body: 00417f88-00417fb3
 */

void FUN_00417f88(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0041a7b0((int)piVar1);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


