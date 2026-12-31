
/* ==== FUN_0040d838 @ 0040d838 ==== 
 * signature: undefined __register FUN_0040d838(int * param_1, char param_2)
 * body: 0040d838-0040d884
 */

void FUN_0040d838(int *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte extraout_DL;
  int iVar4;
  
  piVar3 = FUN_00403804(param_1,param_2);
  iVar4 = 0;
  do {
    puVar1 = (undefined4 *)piVar3[iVar4 + 1];
    piVar3[iVar4 + 1] = 0;
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      FUN_004026fc((int)puVar1);
      puVar1 = puVar2;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  FUN_00403468(piVar3,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar3);
  }
  return;
}


