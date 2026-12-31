
/* ==== FUN_00469e6e @ 00469e6e ==== 
 * signature: undefined __register FUN_00469e6e(int * param_1)
 * body: 00469e6e-00469e6f
 */

void FUN_00469e6e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_14;
  
  iStack_14 = 7;
  piVar1 = param_1;
  do {
    iVar9 = *piVar1 - piVar1[7];
    iVar2 = *piVar1 + piVar1[7];
    iVar3 = piVar1[1] - piVar1[6];
    iVar6 = piVar1[1] + piVar1[6];
    iVar4 = piVar1[2] - piVar1[5];
    iVar8 = piVar1[2] + piVar1[5];
    iVar10 = piVar1[3] + piVar1[4];
    iVar7 = piVar1[4];
    iVar5 = iVar10 + iVar2;
    iVar2 = iVar2 - iVar10;
    iVar10 = iVar8 + iVar6;
    *piVar1 = iVar10 + iVar5;
    piVar1[4] = iVar5 - iVar10;
    iVar5 = (iVar2 + (iVar6 - iVar8)) * 0xb5 >> 8;
    piVar1[2] = iVar5 + iVar2;
    piVar1[6] = iVar2 - iVar5;
    iVar5 = (piVar1[3] - iVar7) + iVar4;
    iVar7 = iVar3 + iVar9;
    iVar10 = (iVar5 - iVar7) * 0x62 >> 8;
    iVar2 = (iVar5 * 0x8b >> 8) + iVar10;
    iVar10 = iVar10 + (iVar7 * 0x14e >> 8);
    iVar7 = (iVar4 + iVar3) * 0xb5 >> 8;
    iVar5 = iVar7 + iVar9;
    iVar9 = iVar9 - iVar7;
    piVar1[5] = iVar2 + iVar9;
    piVar1[3] = iVar9 - iVar2;
    piVar1[1] = iVar10 + iVar5;
    piVar1[7] = iVar5 - iVar10;
    iStack_14 = iStack_14 + -1;
    piVar1 = piVar1 + 8;
  } while (-1 < iStack_14);
  iStack_14 = 7;
  do {
    iVar6 = *param_1 - param_1[0x38];
    iVar3 = *param_1 + param_1[0x38];
    iVar7 = param_1[0x30];
    iVar2 = param_1[0x10];
    iVar10 = param_1[0x20];
    iVar5 = param_1[0x18] + param_1[0x20] + iVar3;
    iVar3 = iVar3 - (param_1[0x18] + param_1[0x20]);
    iVar4 = param_1[0x10] + param_1[0x28] + param_1[8] + param_1[0x30];
    *param_1 = iVar4 + iVar5;
    param_1[0x20] = iVar5 - iVar4;
    iVar5 = (iVar3 + ((param_1[8] + param_1[0x30]) - (param_1[0x10] + param_1[0x28]))) * 0xb5 >> 8;
    param_1[0x10] = iVar5 + iVar3;
    param_1[0x30] = iVar3 - iVar5;
    iVar5 = (param_1[0x18] - iVar10) + (iVar2 - param_1[0x28]);
    iVar3 = (param_1[8] - iVar7) + iVar6;
    iVar4 = (iVar5 - iVar3) * 0x62 >> 8;
    iVar10 = (iVar5 * 0x8b >> 8) + iVar4;
    iVar4 = iVar4 + (iVar3 * 0x14e >> 8);
    iVar7 = ((iVar2 - param_1[0x28]) + (param_1[8] - iVar7)) * 0xb5 >> 8;
    iVar5 = iVar7 + iVar6;
    iVar6 = iVar6 - iVar7;
    param_1[0x28] = iVar10 + iVar6;
    param_1[0x18] = iVar6 - iVar10;
    param_1[8] = iVar4 + iVar5;
    param_1[0x38] = iVar5 - iVar4;
    iStack_14 = iStack_14 + -1;
    param_1 = param_1 + 1;
  } while (-1 < iStack_14);
  return;
}


