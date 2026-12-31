
/* ==== FUN_0043efc8 @ 0043efc8 ==== 
 * signature: undefined __register FUN_0043efc8(int * param_1, char param_2)
 * body: 0043efc8-0043eff7
 */

void FUN_0043efc8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[0x82]);
  FUN_0043925c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


