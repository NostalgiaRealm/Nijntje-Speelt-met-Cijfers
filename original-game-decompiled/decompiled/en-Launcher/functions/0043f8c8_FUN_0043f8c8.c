
/* ==== FUN_0043f8c8 @ 0043f8c8 ==== 
 * signature: undefined __register FUN_0043f8c8(int * param_1, char param_2)
 * body: 0043f8c8-0043f91b
 */

void FUN_0043f8c8(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar2 = FUN_00403804(param_1,param_2);
  if (piVar2[0xc] != 0) {
    iVar1 = piVar2[5];
    *(int *)(iVar1 + 0x38) = piVar2[0xc];
    *(int *)(iVar1 + 0x3c) = piVar2[0xd];
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
  }
  FUN_00440934((int)piVar2,(int *)piVar2[0x19],extraout_ECX);
  FUN_00403478((int *)piVar2[4]);
  FUN_00403468(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar2);
  }
  return;
}


