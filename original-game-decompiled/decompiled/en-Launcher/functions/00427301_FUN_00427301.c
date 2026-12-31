
/* ==== FUN_00427301 @ 00427301 ==== 
 * signature: undefined __register FUN_00427301(int * param_1, char param_2)
 * body: 00427301-00427303
 */

void FUN_00427301(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[3]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


