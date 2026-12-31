
/* ==== FUN_004769a4 @ 004769a4 ==== 
 * signature: undefined __register FUN_004769a4(int * param_1, char param_2)
 * body: 004769a4-004769ef
 */

void FUN_004769a4(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar1[5]);
  FUN_004768fc((int)piVar1,extraout_EDX,extraout_ECX);
  FUN_00403478((int *)piVar1[7]);
  FUN_00403478((int *)piVar1[9]);
  FUN_00403478((int *)piVar1[8]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


