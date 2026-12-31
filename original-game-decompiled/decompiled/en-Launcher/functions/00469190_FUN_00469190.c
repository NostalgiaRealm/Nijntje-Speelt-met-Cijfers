
/* ==== FUN_00469190 @ 00469190 ==== 
 * signature: undefined __register FUN_00469190(int param_1, int param_2, int param_3, uint param_4, int param_5, int param_6, int param_7)
 * body: 00469190-0046931a
 */

void FUN_00469190(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  short sVar2;
  byte *pbVar3;
  short *psVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float local_11c [64];
  int local_1c;
  float local_18;
  uint local_14;
  float *local_10;
  code *local_c;
  int *local_8;
  
  local_c = *(code **)(*(int *)(param_1 + 0x164) + 0x1c);
  local_10 = *(float **)(*(int *)(param_1 + 0x164) + 0x20 + *(int *)(param_2 + 0x10) * 4);
  local_8 = (int *)(param_3 + param_6 * 4);
  local_14 = 0;
  if (param_4 != 0) {
    do {
      pfVar6 = local_11c;
      iVar7 = 0;
      piVar5 = local_8;
      do {
        iVar1 = *piVar5;
        piVar5 = piVar5 + 1;
        pbVar3 = (byte *)(iVar1 + param_5);
        iVar7 = iVar7 + 1;
        *pfVar6 = (float)(int)(*pbVar3 - 0x80);
        pfVar6[1] = (float)(int)(pbVar3[1] - 0x80);
        pfVar6[2] = (float)(int)(pbVar3[2] - 0x80);
        pfVar6[3] = (float)(int)(pbVar3[3] - 0x80);
        pfVar6[4] = (float)(int)(pbVar3[4] - 0x80);
        pfVar6[5] = (float)(int)(pbVar3[5] - 0x80);
        pfVar6[6] = (float)(int)(pbVar3[6] - 0x80);
        pfVar6[7] = (float)(int)(pbVar3[7] - 0x80);
        pfVar6 = pfVar6 + 8;
      } while (iVar7 < 8);
      (*local_c)(local_11c);
      pfVar6 = local_11c;
      psVar4 = (short *)(local_14 * 0x80 + param_7);
      local_1c = 0;
      pfVar8 = local_10;
      do {
        local_18 = *pfVar6 * *pfVar8;
        sVar2 = FUN_00457f74();
        pfVar8 = pfVar8 + 1;
        *psVar4 = sVar2 + -0x4000;
        psVar4 = psVar4 + 1;
        local_1c = local_1c + 1;
        pfVar6 = pfVar6 + 1;
      } while (local_1c < 0x40);
      local_14 = local_14 + 1;
      param_5 = param_5 + 8;
    } while (local_14 < param_4);
  }
  return;
}


