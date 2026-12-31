
/* ==== FUN_0045f280 @ 0045f280 ==== 
 * signature: undefined __register FUN_0045f280(int param_1, int param_2, int param_3, int param_4)
 * body: 0045f280-0045f35e
 */

void FUN_0045f280(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte local_198 [128];
  byte local_118 [256];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  local_8 = param_2 >> 2;
  local_c = param_3 >> 3;
  iVar5 = local_c * 0x20 + 2;
  iVar4 = local_8 * 0x20 + 4;
  local_14 = (param_4 >> 2) * 0x20 + 4;
  iVar1 = FUN_0045eec8(param_1,iVar4,iVar5,local_118,local_14);
  FUN_0045f108(param_1,iVar4,iVar5,local_198,local_118,iVar1,local_14);
  local_8 = local_8 * 4;
  local_c = local_c * 8;
  pbVar3 = local_198;
  local_18 = 0;
  do {
    iVar1 = 0;
    do {
      psVar2 = (short *)(*(int *)(local_10 + (local_8 + local_18) * 4) + (local_c + iVar1) * 0x40 +
                        (param_4 >> 2) * 8);
      iVar4 = 0;
      do {
        *psVar2 = *pbVar3 + 1;
        pbVar3 = pbVar3 + 1;
        psVar2 = psVar2 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
    local_18 = local_18 + 1;
  } while (local_18 < 4);
  return;
}


