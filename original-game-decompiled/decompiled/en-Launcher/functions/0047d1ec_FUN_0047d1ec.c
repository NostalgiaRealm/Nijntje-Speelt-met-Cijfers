
/* ==== FUN_0047d1ec @ 0047d1ec ==== 
 * signature: undefined __register FUN_0047d1ec(int * param_1, char param_2)
 * body: 0047d1ec-0047d217
 */

void FUN_0047d1ec(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0047d1c8((int)piVar1);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


