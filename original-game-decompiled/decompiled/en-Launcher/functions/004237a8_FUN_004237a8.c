
/* ==== FUN_004237a8 @ 004237a8 ==== 
 * signature: undefined __register FUN_004237a8(int * param_1, char param_2)
 * body: 004237a8-004237d4
 */

void FUN_004237a8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[3]);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


