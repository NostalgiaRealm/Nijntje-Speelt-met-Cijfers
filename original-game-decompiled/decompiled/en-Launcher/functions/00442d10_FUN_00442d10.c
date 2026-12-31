
/* ==== FUN_00442d10 @ 00442d10 ==== 
 * signature: undefined4 __register FUN_00442d10(int param_1, int param_2)
 * body: 00442d10-00442d9b
 */

undefined4 FUN_00442d10(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar7;
  int iVar8;
  
  bVar2 = FUN_0044d474(*(uint *)(param_2 + 8));
  sVar3 = FUN_00445c84(*(short *)(param_2 + 4),bVar2);
  if ((sVar3 != 0) && (iVar7 = *(int *)(*(int *)(param_1 + 0x30) + 8), -1 < iVar7 + -1)) {
    iVar8 = 0;
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + iVar8 * 4);
      uVar4 = FUN_00403604(piVar1,(int)&PTR_FUN_004426ec);
      if ((char)uVar4 != '\0') {
        if (sVar3 == (short)piVar1[0x21]) {
LAB_00442d87:
          uVar4 = (**(code **)(*piVar1 + 0x50))();
          return uVar4;
        }
        if (piVar1[0x24] != 0) {
          piVar5 = (int *)FUN_00443518((int)piVar1,extraout_EDX,extraout_ECX);
          iVar6 = FUN_00443578(piVar5,sVar3);
          if (iVar6 != -1) goto LAB_00442d87;
        }
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return 0;
}


