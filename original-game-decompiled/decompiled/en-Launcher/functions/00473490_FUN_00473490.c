
/* ==== FUN_00473490 @ 00473490 ==== 
 * signature: undefined __register FUN_00473490(int * param_1, char param_2)
 * body: 00473490-004734bb
 */

void FUN_00473490(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0047344c((int)piVar1);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


