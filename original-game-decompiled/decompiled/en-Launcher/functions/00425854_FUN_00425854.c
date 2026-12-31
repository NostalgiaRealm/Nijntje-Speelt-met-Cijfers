
/* ==== FUN_00425854 @ 00425854 ==== 
 * signature: undefined __register FUN_00425854(int * param_1, char param_2)
 * body: 00425854-0042588f
 */

void FUN_00425854(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00426050((int)piVar1);
  FUN_00424d48((int *)piVar1[10]);
  FUN_00403478((int *)piVar1[0xb]);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


