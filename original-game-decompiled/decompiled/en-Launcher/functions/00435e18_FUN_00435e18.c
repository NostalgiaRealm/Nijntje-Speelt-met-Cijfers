
/* ==== FUN_00435e18 @ 00435e18 ==== 
 * signature: undefined __register FUN_00435e18(int * param_1, char param_2)
 * body: 00435e18-00435ec9
 */

void FUN_00435e18(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  undefined4 auStack_1c [4];
  
  piVar2 = FUN_00403804(param_1,param_2);
  FUN_004550f0(*(int *)PTR_DAT_00483a70,(int)piVar2);
  iVar1 = piVar2[0x28];
  if ((iVar1 == 0) || ((*(byte *)(iVar1 + 0x1c) & 8) != 0)) {
    (**(code **)(*piVar2 + 0x68))(piVar2,0);
  }
  else {
    FUN_00437dd8(iVar1,0xb039,0,piVar2);
    (**(code **)(*piVar2 + 0x68))(piVar2,0);
    FUN_004365e0((int)piVar2,auStack_1c);
    FUN_00403674(piVar2,0xffffffff,auStack_1c);
    piVar2[0x28] = 0;
  }
  FUN_00403478((int *)piVar2[0x1b]);
  piVar2[0x1b] = 0;
  FUN_00403478((int *)piVar2[0x1d]);
  FUN_00403478((int *)piVar2[0x1a]);
  FUN_00409234(piVar2[0x19]);
  FUN_0041d5c0(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar2);
  }
  return;
}


