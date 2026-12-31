
/* ==== FUN_0042c4d0 @ 0042c4d0 ==== 
 * signature: undefined __register FUN_0042c4d0(int * param_1, char param_2)
 * body: 0042c4d0-0042c4ff
 */

void FUN_0042c4d0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[0x5a]);
  FUN_0043e58c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


