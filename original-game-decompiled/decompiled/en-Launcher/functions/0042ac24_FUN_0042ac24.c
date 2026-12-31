
/* ==== FUN_0042ac24 @ 0042ac24 ==== 
 * signature: undefined __register FUN_0042ac24(int * param_1, char param_2)
 * body: 0042ac24-0042ac54
 */

void FUN_0042ac24(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (piVar1[0x10] != 0) {
    FUN_0041e69c(piVar1[0x10]);
  }
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


