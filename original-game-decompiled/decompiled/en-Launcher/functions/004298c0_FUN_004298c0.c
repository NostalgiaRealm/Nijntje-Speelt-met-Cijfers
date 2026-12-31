
/* ==== FUN_004298c0 @ 004298c0 ==== 
 * signature: undefined __register FUN_004298c0(int * param_1, char param_2)
 * body: 004298c0-00429911
 */

void FUN_004298c0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00428fd4((int)piVar1);
  if (piVar1[3] != 0) {
    FUN_00405c18(piVar1 + 3);
  }
  FUN_00403478((int *)piVar1[6]);
  FUN_00403478((int *)piVar1[5]);
  FUN_00403478((int *)piVar1[4]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


