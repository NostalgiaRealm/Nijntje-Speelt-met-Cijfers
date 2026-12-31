
/* ==== FUN_004414b4 @ 004414b4 ==== 
 * signature: undefined __register FUN_004414b4(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004414b4-004415eb
 */

void FUN_004414b4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar6;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 != 0) && (iVar2 != *(int *)(*(int *)(param_4 + -4) + 100))) {
    iVar2 = FUN_0043f140(iVar2);
    if (iVar2 == 1) {
      FUN_004414b4(*(int *)(param_1 + 0x14),extraout_EDX,extraout_ECX,param_4);
    }
  }
  iVar2 = FUN_0043f140(*(int *)(param_1 + 0x14));
  if ((iVar2 == 1) || (*(int *)(param_1 + 0x24) == 0)) {
    bVar1 = true;
    uVar6 = extraout_ECX_00;
  }
  else {
    bVar1 = false;
    iVar2 = *(int *)(*(int *)(param_4 + -4) + 0x18) + *(int *)(*(int *)(param_4 + -4) + 0xc) + 0xe;
    iVar3 = FUN_0043f738(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_0043f72c(param_1);
      uVar6 = extraout_ECX_03;
      if (iVar3 != 0) {
        iVar3 = FUN_0043f72c(param_1);
        iVar3 = FUN_0043f654(iVar3);
        if (iVar3 - *(int *)(param_1 + 0x24) < iVar2) {
          bVar1 = true;
          uVar6 = extraout_ECX_04;
        }
        else {
          iVar2 = FUN_0043f190(param_1);
          FUN_0043f67c(param_1,iVar2 + *(int *)(param_1 + 0x24));
          iVar2 = FUN_0043f72c(param_1);
          FUN_0043f6cc(iVar2);
          uVar6 = extraout_ECX_05;
        }
      }
    }
    else {
      iVar3 = FUN_0043f738(param_1);
      iVar4 = FUN_0043f654(iVar3);
      iVar5 = FUN_0043f190(iVar3);
      if ((iVar4 - iVar5) - *(int *)(param_1 + 0x24) < iVar2) {
        bVar1 = true;
        uVar6 = extraout_ECX_01;
      }
      else {
        iVar2 = FUN_0043f654(iVar3);
        FUN_0043f67c(iVar3,iVar2 - *(int *)(param_1 + 0x24));
        iVar2 = FUN_0043f654(iVar3);
        FUN_0043f67c(param_1,iVar2 + *(int *)(param_1 + 0x24));
        iVar2 = FUN_0043f738(param_1);
        FUN_0043f6cc(iVar2);
        uVar6 = extraout_ECX_02;
      }
    }
  }
  if (bVar1) {
    FUN_0043f33c(*(int *)(param_1 + 0x14));
    uVar6 = extraout_ECX_06;
  }
  FUN_0043fa08(*(int *)(param_4 + -4),*(int *)(param_1 + 0x14),uVar6);
  return;
}


