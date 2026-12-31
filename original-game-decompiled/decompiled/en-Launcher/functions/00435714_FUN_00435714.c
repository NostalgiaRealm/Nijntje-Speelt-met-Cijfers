
/* ==== FUN_00435714 @ 00435714 ==== 
 * signature: undefined __register FUN_00435714(int * param_1, char param_2)
 * body: 00435714-0043573f
 */

void FUN_00435714(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_004357e8(piVar1);
  FUN_00421370(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


