
/* ==== FUN_0041ddcd @ 0041ddcd ==== 
 * signature: undefined __register FUN_0041ddcd(int * param_1, char param_2)
 * body: 0041ddcd-0041ddcf
 */

void FUN_0041ddcd(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (piVar1[4] != 0) {
    FUN_0041e000(piVar1[4],(int)piVar1);
  }
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


