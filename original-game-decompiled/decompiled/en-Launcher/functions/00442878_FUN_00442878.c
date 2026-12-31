
/* ==== FUN_00442878 @ 00442878 ==== 
 * signature: undefined __register FUN_00442878(int * param_1, char param_2)
 * body: 00442878-004428aa
 */

void FUN_00442878(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (piVar1[0x17] != 0) {
    FUN_00442c8c(piVar1[0x17],(int)piVar1);
  }
  FUN_0041dec0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


