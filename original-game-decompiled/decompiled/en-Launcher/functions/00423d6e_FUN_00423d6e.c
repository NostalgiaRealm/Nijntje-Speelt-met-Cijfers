
/* ==== FUN_00423d6e @ 00423d6e ==== 
 * signature: undefined __register FUN_00423d6e(int * param_1, char param_2)
 * body: 00423d6e-00423d6f
 */

void FUN_00423d6e(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00424d48((int *)piVar1[10]);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


