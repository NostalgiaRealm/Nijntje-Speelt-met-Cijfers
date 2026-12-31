
/* ==== FUN_00461484 @ 00461484 ==== 
 * signature: undefined __register FUN_00461484(int * param_1)
 * body: 00461484-004616d6
 */

void FUN_00461484(int *param_1)

{
  double dVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  short *psVar8;
  double *pdVar9;
  ushort *puVar10;
  ushort *puVar11;
  float *pfVar12;
  int iVar13;
  int local_3c;
  int local_38;
  int local_34;
  code *local_30;
  int iStack_24;
  undefined4 *local_20;
  int *piStack_1c;
  double *pdStack_18;
  
  local_34 = 0;
  local_30 = (code *)0x0;
  local_3c = 0;
  local_38 = param_1[0x36];
  puVar4 = (undefined4 *)param_1[0x70];
  for (; local_20 = puVar4 + 1, local_3c < param_1[9]; local_3c = local_3c + 1) {
    iVar5 = *(int *)(local_38 + 0x24);
    if (iVar5 == 1) {
      local_30 = FUN_00462c6c;
      local_34 = 0;
    }
    else if (iVar5 == 2) {
      local_30 = FUN_00462a7c;
      local_34 = 0;
    }
    else if (iVar5 == 4) {
      local_30 = FUN_004626c8;
      local_34 = 0;
    }
    else if (iVar5 == 8) {
      if (param_1[0x12] == 1) {
        local_30 = FUN_00462294;
        local_34 = 1;
      }
      else if (param_1[0x12] == 2) {
        local_30 = FUN_00461e50;
        local_34 = 2;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x30;
        (**(code **)*param_1)();
      }
    }
    else {
      iVar5 = *param_1;
      *(undefined4 *)(iVar5 + 0x14) = 7;
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(local_38 + 0x24);
      (**(code **)*param_1)();
    }
    *local_20 = local_30;
    if (((*(int *)(local_38 + 0x30) != 0) && (puVar4[0xb] != local_34)) &&
       (puVar10 = *(ushort **)(local_38 + 0x4c), puVar10 != (ushort *)0x0)) {
      puVar4[0xb] = local_34;
      if (local_34 == 0) {
        puVar7 = *(uint **)(local_38 + 0x50);
        iVar5 = 0;
        do {
          *puVar7 = (uint)*puVar10;
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar5 < 0x40);
      }
      else if (local_34 == 1) {
        piStack_1c = *(int **)(local_38 + 0x50);
        iVar5 = 0;
        psVar8 = &DAT_004830e0;
        do {
          sVar2 = *psVar8;
          psVar8 = psVar8 + 1;
          *piStack_1c = (int)((uint)*puVar10 * (int)sVar2 + 0x800) >> 0xc;
          puVar10 = puVar10 + 1;
          piStack_1c = piStack_1c + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x40);
      }
      else if (local_34 == 2) {
        iVar5 = *(int *)(local_38 + 0x50);
        iVar6 = 0;
        iStack_24 = 0;
        pdStack_18 = (double *)&DAT_00483160;
        do {
          iVar13 = 0;
          pfVar12 = (float *)(iVar5 + iVar6 * 4);
          pdVar9 = (double *)&DAT_00483160;
          puVar11 = puVar10 + iVar6;
          do {
            uVar3 = *puVar11;
            puVar11 = puVar11 + 1;
            iVar6 = iVar6 + 1;
            iVar13 = iVar13 + 1;
            dVar1 = *pdVar9;
            pdVar9 = pdVar9 + 1;
            *pfVar12 = (float)uVar3 * (float)*pdStack_18 * (float)dVar1;
            pfVar12 = pfVar12 + 1;
          } while (iVar13 < 8);
          iStack_24 = iStack_24 + 1;
          pdStack_18 = pdStack_18 + 1;
        } while (iStack_24 < 8);
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x30;
        (**(code **)*param_1)();
      }
    }
    local_38 = local_38 + 0x54;
    puVar4 = local_20;
  }
  return;
}


