
/* ==== FUN_00417dec @ 00417dec ==== 
 * signature: undefined __register FUN_00417dec(int * param_1, char param_2)
 * body: 00417dec-00417e19
 */

void FUN_00417dec(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00417e40((int)piVar1,0);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


