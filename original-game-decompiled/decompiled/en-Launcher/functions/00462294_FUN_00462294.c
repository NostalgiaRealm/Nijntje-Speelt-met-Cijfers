
/* ==== FUN_00462294 @ 00462294 ==== 
 * signature: undefined __register FUN_00462294(int param_1, int param_2, short * param_3, int param_4, int * param_5)
 * body: 00462294-004626c4
 */

void FUN_00462294(int param_1,int param_2,short *param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int local_144 [16];
  int local_104 [8];
  int local_e4 [8];
  int local_c4 [8];
  int local_a4 [8];
  int local_84 [8];
  int local_64 [8];
  int *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_3c = *(int *)(param_1 + 0x144) + 0x80;
  local_38 = *(int **)(param_2 + 0x50);
  piVar2 = local_144;
  local_40 = 8;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar3 = (int)*param_3 * *local_38;
      *piVar2 = iVar3;
      piVar2[8] = iVar3;
      piVar2[0x10] = iVar3;
      piVar2[0x18] = iVar3;
      piVar2[0x20] = iVar3;
      piVar2[0x28] = iVar3;
      piVar2[0x30] = iVar3;
      piVar2[0x38] = iVar3;
      local_38 = local_38 + 1;
    }
    else {
      iVar6 = (int)*param_3 * *local_38 + (int)param_3[0x20] * local_38[0x20];
      iVar3 = (int)*param_3 * *local_38 - (int)param_3[0x20] * local_38[0x20];
      local_2c = (int)param_3[0x10] * local_38[0x10] + (int)param_3[0x30] * local_38[0x30];
      local_14 = local_2c + iVar6;
      iVar5 = (((int)param_3[0x10] * local_38[0x10] - (int)param_3[0x30] * local_38[0x30]) * 0x16a
              >> 8) - local_2c;
      local_20 = iVar6 - local_2c;
      local_18 = iVar5 + iVar3;
      local_1c = iVar3 - iVar5;
      iVar3 = (int)param_3[0x18] * local_38[0x18] + (int)param_3[0x28] * local_38[0x28];
      iVar5 = (int)param_3[0x28] * local_38[0x28] - (int)param_3[0x18] * local_38[0x18];
      iVar6 = (int)param_3[8] * local_38[8] + (int)param_3[0x38] * local_38[0x38];
      local_34 = (int)param_3[8] * local_38[8] - (int)param_3[0x38] * local_38[0x38];
      local_28 = iVar3 + iVar6;
      local_30 = (local_34 + iVar5) * 0x1d9 >> 8;
      iVar5 = ((iVar5 * -0x29d >> 8) + local_30) - local_28;
      iVar3 = ((iVar6 - iVar3) * 0x16a >> 8) - iVar5;
      local_24 = iVar3 + ((local_34 * 0x115 >> 8) - local_30);
      *piVar2 = local_14 + local_28;
      piVar2[0x38] = local_14 - local_28;
      piVar2[8] = local_18 + iVar5;
      piVar2[0x30] = local_18 - iVar5;
      piVar2[0x10] = local_1c + iVar3;
      piVar2[0x28] = local_1c - iVar3;
      piVar2[0x20] = local_20 + local_24;
      piVar2[0x18] = local_20 - local_24;
      local_38 = local_38 + 1;
    }
    param_3 = param_3 + 1;
    piVar2 = piVar2 + 1;
    local_40 = local_40 + -1;
  } while (0 < local_40);
  piVar2 = local_144;
  local_40 = 0;
  local_44 = param_5;
  do {
    puVar4 = (undefined1 *)(*local_44 + param_4);
    if ((((piVar2[1] == 0) && (piVar2[2] == 0)) &&
        ((piVar2[3] == 0 && (((piVar2[4] == 0 && (piVar2[5] == 0)) && (piVar2[6] == 0)))))) &&
       (piVar2[7] == 0)) {
      uVar1 = *(undefined1 *)(local_3c + (*piVar2 >> 5 & 0x3ffU));
      *puVar4 = uVar1;
      puVar4[1] = uVar1;
      puVar4[2] = uVar1;
      puVar4[3] = uVar1;
      puVar4[4] = uVar1;
      puVar4[5] = uVar1;
      puVar4[6] = uVar1;
      puVar4[7] = uVar1;
    }
    else {
      local_1c = *piVar2 - piVar2[4];
      local_20 = *piVar2 + piVar2[4];
      local_2c = piVar2[2] + piVar2[6];
      iVar3 = ((piVar2[2] - piVar2[6]) * 0x16a >> 8) - local_2c;
      local_14 = local_2c + local_20;
      local_20 = local_20 - local_2c;
      local_18 = iVar3 + local_1c;
      local_1c = local_1c - iVar3;
      iVar3 = piVar2[5] + piVar2[3];
      iVar6 = piVar2[5] - piVar2[3];
      local_34 = piVar2[1] - piVar2[7];
      local_28 = iVar3 + piVar2[1] + piVar2[7];
      local_30 = (local_34 + iVar6) * 0x1d9 >> 8;
      iVar6 = ((iVar6 * -0x29d >> 8) + local_30) - local_28;
      iVar3 = (((piVar2[1] + piVar2[7]) - iVar3) * 0x16a >> 8) - iVar6;
      local_24 = iVar3 + ((local_34 * 0x115 >> 8) - local_30);
      *puVar4 = *(undefined1 *)(local_3c + (local_14 + local_28 >> 5 & 0x3ffU));
      puVar4[7] = *(undefined1 *)(local_3c + (local_14 - local_28 >> 5 & 0x3ffU));
      puVar4[1] = *(undefined1 *)(local_3c + (local_18 + iVar6 >> 5 & 0x3ffU));
      puVar4[6] = *(undefined1 *)(local_3c + (local_18 - iVar6 >> 5 & 0x3ffU));
      puVar4[2] = *(undefined1 *)(local_3c + (local_1c + iVar3 >> 5 & 0x3ffU));
      puVar4[5] = *(undefined1 *)(local_3c + (local_1c - iVar3 >> 5 & 0x3ffU));
      puVar4[4] = *(undefined1 *)(local_3c + (local_20 + local_24 >> 5 & 0x3ffU));
      puVar4[3] = *(undefined1 *)(local_3c + (local_20 - local_24 >> 5 & 0x3ffU));
    }
    piVar2 = piVar2 + 8;
    local_40 = local_40 + 1;
    local_44 = local_44 + 1;
  } while (local_40 < 8);
  return;
}


