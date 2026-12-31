
/* ==== FUN_0046903c @ 0046903c ==== 
 * signature: undefined __register FUN_0046903c(int param_1, int param_2, int param_3, uint param_4, int param_5, int param_6, int param_7)
 * body: 0046903c-0046918f
 */

void FUN_0046903c(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int local_120 [64];
  short *local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int *local_10;
  code *local_c;
  int *local_8;
  
  local_c = *(code **)(*(int *)(param_1 + 0x164) + 8);
  local_10 = *(int **)(*(int *)(param_1 + 0x164) + 0xc + *(int *)(param_2 + 0x10) * 4);
  local_8 = (int *)(param_3 + param_6 * 4);
  local_14 = 0;
  if (param_4 != 0) {
    do {
      piVar3 = local_120;
      iVar5 = 0;
      piVar2 = local_8;
      do {
        iVar6 = *piVar2;
        piVar2 = piVar2 + 1;
        pbVar1 = (byte *)(iVar6 + param_5);
        iVar5 = iVar5 + 1;
        *piVar3 = *pbVar1 - 0x80;
        piVar3[1] = pbVar1[1] - 0x80;
        piVar3[2] = pbVar1[2] - 0x80;
        piVar3[3] = pbVar1[3] - 0x80;
        piVar3[4] = pbVar1[4] - 0x80;
        piVar3[5] = pbVar1[5] - 0x80;
        piVar3[6] = pbVar1[6] - 0x80;
        piVar3[7] = pbVar1[7] - 0x80;
        piVar3 = piVar3 + 8;
      } while (iVar5 < 8);
      (*local_c)(local_120);
      local_20 = (short *)(local_14 * 0x80 + param_7);
      local_18 = 0;
      local_1c = local_120;
      piVar3 = local_10;
      do {
        iVar5 = *piVar3;
        iVar6 = *local_1c;
        if (iVar6 < 0) {
          iVar6 = (iVar5 >> 1) - iVar6;
          if (iVar6 < iVar5) {
            sVar4 = 0;
          }
          else {
            sVar4 = (short)(iVar6 / iVar5);
          }
          sVar4 = -sVar4;
        }
        else {
          iVar6 = iVar6 + (iVar5 >> 1);
          if (iVar6 < iVar5) {
            sVar4 = 0;
          }
          else {
            sVar4 = (short)(iVar6 / iVar5);
          }
        }
        piVar3 = piVar3 + 1;
        *local_20 = sVar4;
        local_18 = local_18 + 1;
        local_20 = local_20 + 1;
        local_1c = local_1c + 1;
      } while (local_18 < 0x40);
      local_14 = local_14 + 1;
      param_5 = param_5 + 8;
    } while (local_14 < param_4);
  }
  return;
}


