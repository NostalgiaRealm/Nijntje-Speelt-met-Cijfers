
/* ==== FUN_0046ec08 @ 0046ec08 ==== 
 * signature: undefined __register FUN_0046ec08(int * param_1, char param_2)
 * body: 0046ec08-0046ec8b
 */

void FUN_0046ec08(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (*(short *)((int)piVar1 + 0xaa) != 0) {
    (*(code *)piVar1[0x2a])(piVar1[0x2b],piVar1);
  }
  while (iVar2 = FUN_00470dcc((int)piVar1), 0 < iVar2) {
    FUN_0046eac0((int)piVar1,0);
  }
  while (iVar2 = FUN_00470eec((int)piVar1), 0 < iVar2) {
    FUN_0046eb8c(piVar1,0);
  }
  FUN_00403478((int *)piVar1[0x4c]);
  FUN_00403478((int *)piVar1[3]);
  FUN_00403478((int *)piVar1[0x1f]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


