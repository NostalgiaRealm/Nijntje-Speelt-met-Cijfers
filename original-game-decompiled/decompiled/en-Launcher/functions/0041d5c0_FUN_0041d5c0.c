
/* ==== FUN_0041d5c0 @ 0041d5c0 ==== 
 * signature: undefined __register FUN_0041d5c0(int * param_1, char param_2)
 * body: 0041d5c0-0041d637
 */

void FUN_0041d5c0(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  byte extraout_DL;
  
  piVar2 = FUN_00403804(param_1,param_2);
  FUN_0041d814((int)piVar2);
  if (piVar2[5] != 0) {
    while ((puVar1 = (undefined4 *)piVar2[5], puVar1 != (undefined4 *)0x0 && (0 < (int)puVar1[2])))
    {
      piVar3 = (int *)FUN_00417a10(puVar1,puVar1[2] + -1);
      (**(code **)(*piVar3 + 0x10))(piVar3,piVar2,1);
    }
    FUN_0040dc28(piVar2 + 5);
  }
  FUN_0041d7bc(piVar2);
  if ((int *)piVar2[1] != (int *)0x0) {
    FUN_0041d784((int *)piVar2[1],(int)piVar2);
  }
  FUN_00417f88(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar2);
  }
  return;
}


