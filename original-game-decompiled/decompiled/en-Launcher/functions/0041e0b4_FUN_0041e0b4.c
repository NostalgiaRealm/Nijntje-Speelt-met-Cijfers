
/* ==== FUN_0041e0b4 @ 0041e0b4 ==== 
 * signature: undefined __register FUN_0041e0b4(int * param_1, char param_2)
 * body: 0041e0b4-0041e0eb
 */

void FUN_0041e0b4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if ((char)piVar1[4] == '\x01') {
    FUN_00403478((int *)piVar1[3]);
    piVar1[3] = 0;
  }
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


