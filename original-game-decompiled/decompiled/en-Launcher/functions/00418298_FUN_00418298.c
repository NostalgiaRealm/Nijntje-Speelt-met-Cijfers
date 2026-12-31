
/* ==== FUN_00418298 @ 00418298 ==== 
 * signature: undefined __register FUN_00418298(int * param_1, char param_2)
 * body: 00418298-004182c5
 */

void FUN_00418298(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00418df0((int)piVar1,(int *)0x0);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


