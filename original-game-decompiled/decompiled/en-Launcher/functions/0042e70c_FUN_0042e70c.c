
/* ==== FUN_0042e70c @ 0042e70c ==== 
 * signature: undefined __register FUN_0042e70c(int * param_1, char param_2)
 * body: 0042e70c-0042e73c
 */

void FUN_0042e70c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0042e7ac((int)piVar1);
  FUN_00429e9c();
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


