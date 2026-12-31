
/* ==== FUN_00468e81 @ 00468e81 ==== 
 * signature: undefined __register FUN_00468e81(int * param_1)
 * body: 00468e81-00468e83
 */

void FUN_00468e81(int *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int *piVar8;
  float *pfVar9;
  short *psVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  int iStack_2c;
  int iStack_28;
  int iStack_1c;
  double *pdStack_14;
  
  iVar3 = param_1[0x59];
  iStack_2c = 0;
  iStack_28 = param_1[0x10];
  for (; iStack_2c < param_1[0xe]; iStack_2c = iStack_2c + 1) {
    iVar4 = *(int *)(iStack_28 + 0x10);
    if (((iVar4 < 0) || (3 < iVar4)) || (param_1[iVar4 + 0x11] == 0)) {
      iVar13 = *param_1;
      *(undefined4 *)(iVar13 + 0x14) = 0x34;
      *(int *)(iVar13 + 0x18) = iVar4;
      (**(code **)*param_1)();
    }
    puVar5 = (ushort *)param_1[iVar4 + 0x11];
    if (param_1[0x30] == 1) {
      if (*(int *)(iVar3 + 0xc + iVar4 * 4) == 0) {
        uVar6 = (**(code **)param_1[1])(param_1,1,0x100);
        *(undefined4 *)(iVar3 + 0xc + iVar4 * 4) = uVar6;
      }
      iVar13 = 0;
      psVar10 = &DAT_00483680;
      piVar8 = *(int **)(iVar3 + 0xc + iVar4 * 4);
      do {
        sVar1 = *psVar10;
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        psVar10 = psVar10 + 1;
        *piVar8 = (int)((uint)uVar2 * (int)sVar1 + 0x400) >> 0xb;
        piVar8 = piVar8 + 1;
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x40);
    }
    else if (param_1[0x30] == 2) {
      if (*(int *)(iVar3 + 0x20 + iVar4 * 4) == 0) {
        uVar6 = (**(code **)param_1[1])(param_1,1,0x100);
        *(undefined4 *)(iVar3 + 0x20 + iVar4 * 4) = uVar6;
      }
      iVar13 = 0;
      iVar4 = *(int *)(iVar3 + 0x20 + iVar4 * 4);
      iStack_1c = 0;
      pdStack_14 = (double *)&DAT_00483700;
      do {
        iVar12 = 0;
        pfVar9 = (float *)(iVar4 + iVar13 * 4);
        pdVar11 = (double *)&DAT_00483700;
        puVar7 = puVar5 + iVar13;
        do {
          *pfVar9 = 1.0 / ((float)*puVar7 * (float)*pdStack_14 * (float)*pdVar11 * 8.0);
          iVar13 = iVar13 + 1;
          pfVar9 = pfVar9 + 1;
          puVar7 = puVar7 + 1;
          iVar12 = iVar12 + 1;
          pdVar11 = pdVar11 + 1;
        } while (iVar12 < 8);
        iStack_1c = iStack_1c + 1;
        pdStack_14 = pdStack_14 + 1;
      } while (iStack_1c < 8);
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)();
    }
    iStack_28 = iStack_28 + 0x54;
  }
  return;
}


