
/* ==== FUN_00473549 @ 00473549 ==== 
 * signature: undefined __register FUN_00473549(int param_1, int * param_2)
 * body: 00473549-0047354b
 */

void FUN_00473549(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  byte abStack_14 [4];
  int iStack_10;
  
  FUN_0047344c(param_1);
  iVar2 = (**(code **)*param_2)();
  if (extraout_EDX == 0) {
    if (iVar2 == 0) {
LAB_00473628:
      piVar4 = FUN_0040c080((int *)&DAT_00473348,'\x01',
                            (undefined4 *)"Region data is either invalid or corrupt");
      FUN_00403c04((int)piVar4);
      return;
    }
  }
  else if (extraout_EDX < 1) goto LAB_00473628;
  (**(code **)(*param_2 + 0xc))(param_2,&iStack_10,4);
  uVar3 = (**(code **)*param_2)();
  if (iStack_10 >> 0x1f == extraout_EDX_00 - (uint)(uVar3 < 5) && iStack_10 == uVar3 - 5) {
    (**(code **)(*param_2 + 0xc))(param_2,abStack_14,1);
    FUN_004736c4(param_1,iStack_10);
    (**(code **)(*param_2 + 0xc))(param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8))
    ;
    bVar1 = FUN_00472bd4(*(byte **)(param_1 + 4),*(short *)(param_1 + 8));
    if (bVar1 != abStack_14[0]) {
      FUN_004736c4(param_1,0);
      piVar4 = FUN_0040c080((int *)&DAT_00473348,'\x01',
                            (undefined4 *)"Region data is either invalid or corrupt");
      FUN_00403c04((int)piVar4);
    }
    if (*(short *)(param_1 + 0x12) != 0) {
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),param_1);
    }
  }
  else {
    piVar4 = FUN_0040c080((int *)&DAT_00473348,'\x01',
                          (undefined4 *)"Region data is either invalid or corrupt");
    FUN_00403c04((int)piVar4);
  }
  return;
}


