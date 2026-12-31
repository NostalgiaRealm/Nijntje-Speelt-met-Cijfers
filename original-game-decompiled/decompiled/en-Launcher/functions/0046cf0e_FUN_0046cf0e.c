
/* ==== FUN_0046cf0e @ 0046cf0e ==== 
 * signature: undefined __register FUN_0046cf0e(int param_1, undefined1 * param_2, undefined4 * param_3, int param_4)
 * body: 0046cf0e-0046cf0f
 */

void FUN_0046cf0e(int param_1,undefined1 *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  int iVar7;
  int iStack_24;
  int iStack_20;
  int iStack_14;
  undefined4 *puStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  *param_2 = 0;
  *param_3 = 0;
  puStack_10 = param_3;
  puStack_c = param_2;
  iStack_8 = param_1;
  iVar2 = FUN_00472adc(*(int *)(param_4 + -0x10),param_1);
  iVar6 = *(int *)(iVar2 + 0x34);
  if (*(char *)(iVar2 + 0x50) != '\0') {
    iVar6 = 0;
  }
  if ((iVar6 < 0) || (*(int *)(iVar2 + 0x38) <= iVar6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00472ac0(*(int *)(param_4 + -0x10),iStack_8,&iStack_24);
    iVar3 = *(int *)(param_4 + -8);
    FUN_00472ac0(*(int *)(param_4 + -0x10),iStack_8,&iStack_24);
    iVar7 = (iVar3 - iStack_24) - *(int *)(iVar2 + 0x20);
    iVar3 = *(int *)(iVar2 + 0x28);
    iStack_14 = (*(int *)(param_4 + -0xc) - iStack_20) - iVar3;
    if (*(char *)(iVar2 + 0x3c) != '\0') {
      if (*(int *)(iVar2 + 0x18) != 0) {
        FUN_00402d28(iVar3);
        iVar3 = FUN_00402b2c();
        iVar7 = iVar3;
      }
      if (*(int *)(iVar2 + 0x2c) != 0) {
        FUN_00402d28(iVar3);
        iStack_14 = FUN_00402b2c();
      }
    }
    if ((((-1 < iVar7) && (-1 < iStack_14)) && (iVar7 < *(int *)(iVar2 + 0x14))) &&
       (iStack_14 < *(int *)(iVar2 + 0x30))) {
      iVar6 = FUN_00470ddc(iVar2,iVar6);
      piVar4 = (int *)FUN_00425db4(*(int **)(iVar2 + 0x130),extraout_EDX,extraout_ECX);
      uVar5 = FUN_004218b0(piVar4,iVar7 + iVar6,iStack_14);
      *puStack_10 = uVar5;
      *puStack_c = 1;
    }
  }
  return;
}


