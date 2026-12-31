
/* ==== FUN_00424b8c @ 00424b8c ==== 
 * signature: undefined __register FUN_00424b8c(int * param_1, char param_2)
 * body: 00424b8c-00424bb7
 */

void FUN_00424b8c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00424bb8(piVar1);
  FUN_00421370(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


