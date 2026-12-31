
/* ==== FUN_00444c78 @ 00444c78 ==== 
 * signature: undefined __register FUN_00444c78(int * param_1, char param_2)
 * body: 00444c78-00444caa
 */

void FUN_00444c78(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_004443e8(piVar1[1],(int)piVar1);
  }
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


