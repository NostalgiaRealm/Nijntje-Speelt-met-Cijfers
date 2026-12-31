
/* ==== FUN_0041a144 @ 0041a144 ==== 
 * signature: undefined __register FUN_0041a144(int * param_1, char param_2)
 * body: 0041a144-0041a179
 */

void FUN_0041a144(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00406f98();
  FreeResource((HGLOBAL)piVar1[5]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


