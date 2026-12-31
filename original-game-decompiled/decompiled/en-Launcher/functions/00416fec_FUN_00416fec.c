
/* ==== FUN_00416fec @ 00416fec ==== 
 * signature: undefined __register FUN_00416fec(int * param_1, char param_2)
 * body: 00416fec-00417018
 */

void FUN_00416fec(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[1]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


