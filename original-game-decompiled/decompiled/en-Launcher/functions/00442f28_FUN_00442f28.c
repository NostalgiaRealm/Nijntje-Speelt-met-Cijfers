
/* ==== FUN_00442f28 @ 00442f28 ==== 
 * signature: undefined __register FUN_00442f28(int * param_1, char param_2)
 * body: 00442f28-00442f76
 */

void FUN_00442f28(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[0x26]);
  FUN_00403478((int *)piVar1[0x27]);
  if (piVar1[0x24] != 0) {
    FUN_0040dc28(piVar1 + 0x24);
  }
  FUN_00442878(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


