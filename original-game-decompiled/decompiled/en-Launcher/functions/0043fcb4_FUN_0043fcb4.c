
/* ==== FUN_0043fcb4 @ 0043fcb4 ==== 
 * signature: undefined __register FUN_0043fcb4(int param_1, int param_2, int param_3, char param_4, undefined1 param_5)
 * body: 0043fcb4-0043fe58
 */

void FUN_0043fcb4(int param_1,int param_2,int param_3,char param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  
  iVar1 = FUN_0043f108((int *)FUN_00433848,'\x01',param_1);
  *(undefined1 *)(iVar1 + 0x10) = param_5;
  if (param_3 == 0) {
    FUN_0043f67c(iVar1,*(undefined4 *)(param_1 + 0x68));
    uVar2 = FUN_0043f654(*(int *)(param_1 + 100));
    *(undefined4 *)(param_1 + 0x68) = uVar2;
    *(undefined1 *)(param_1 + 0x48) = param_5;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0x3fe00000;
    if (param_4 == '\0') {
      *(int *)(iVar1 + 8) = param_2;
      iVar4 = *(int *)(param_1 + 100);
      *(int *)(iVar4 + 0x14) = iVar1;
      *(int *)(iVar4 + 0x18) = param_2;
      *(int *)(param_2 + 0xc) = iVar4;
      *(int *)(param_2 + 0x14) = iVar1;
      *(int *)(param_1 + 100) = iVar1;
      FUN_0043fa08(param_1,*(int *)(iVar1 + 8),extraout_ECX);
      uVar3 = FUN_0043f654(*(int *)(param_1 + 100));
      iVar4 = (int)uVar3 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar3 & 1) != 0);
      }
      *(int *)(param_1 + 0x4c) = iVar4;
      FUN_0043fa08(param_1,*(int *)(iVar1 + 8),extraout_ECX_01);
      uVar3 = FUN_0043f654(*(int *)(param_1 + 100));
      iVar4 = (int)uVar3 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar3 & 1) != 0);
      }
      FUN_0043f67c(param_2,iVar4);
      uVar2 = extraout_ECX_02;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 100);
      iVar4 = *(int *)(param_1 + 100);
      *(int *)(iVar4 + 0x14) = iVar1;
      *(int *)(iVar4 + 0xc) = param_2;
      *(int *)(param_2 + 0x18) = iVar4;
      *(int *)(param_2 + 0x14) = iVar1;
      *(int *)(param_1 + 100) = iVar1;
      FUN_0043fa08(param_1,*(int *)(iVar1 + 8),extraout_ECX);
      uVar2 = extraout_ECX_00;
    }
    FUN_0043fa08(param_1,0,uVar2);
  }
  else {
    uVar2 = FUN_0043f654(param_3);
    FUN_0043f67c(iVar1,uVar2);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    iVar4 = *(int *)(param_3 + 0x18);
    *(int *)(iVar1 + 0x18) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xc) = iVar1;
    }
    iVar4 = *(int *)(param_3 + 0xc);
    *(int *)(iVar1 + 0xc) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x18) = iVar1;
    }
    if (param_3 == *(int *)(*(int *)(iVar1 + 0x14) + 8)) {
      *(int *)(*(int *)(iVar1 + 0x14) + 8) = iVar1;
    }
    *(int *)(param_2 + 0x14) = iVar1;
    *(int *)(param_3 + 0x14) = iVar1;
    if (param_4 == '\0') {
      *(int *)(iVar1 + 8) = param_2;
      *(int *)(param_3 + 0x18) = param_2;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(int *)(param_2 + 0xc) = param_3;
    }
    else {
      *(int *)(iVar1 + 8) = param_3;
      *(undefined4 *)(param_3 + 0x18) = 0;
      *(int *)(param_3 + 0xc) = param_2;
      *(int *)(param_2 + 0x18) = param_3;
    }
  }
  FUN_0043f33c(iVar1);
  FUN_0043f6cc(iVar1);
  FUN_0043fa08(param_1,0,extraout_ECX_03);
  return;
}


