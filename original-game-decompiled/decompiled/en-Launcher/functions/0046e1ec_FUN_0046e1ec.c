
/* ==== FUN_0046e1ec @ 0046e1ec ==== 
 * signature: undefined __register FUN_0046e1ec(int param_1, int param_2, int param_3)
 * body: 0046e1ec-0046e416
 */

void FUN_0046e1ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar4 = param_2 - *(int *)(param_1 + 0x205);
  iVar3 = param_3 - *(int *)(param_1 + 0x209);
  local_14 = *(int *)(*(int *)(param_1 + 0x238) + 8);
  if (-1 < local_14 + -1) {
    local_20 = 0;
    do {
      piVar2 = (int *)FUN_00417a10(*(undefined4 **)(param_1 + 0x238),local_20);
      iVar1 = *piVar2;
      local_1c = *(int *)(iVar1 + 0x40);
      local_18 = *(int *)(iVar1 + 0x48);
      uVar5 = *(uint *)(iVar1 + 0x18);
      uVar6 = *(uint *)(iVar1 + 0x2c);
      if (*(char *)(param_1 + 0x20d) == '\0') {
        local_18 = piVar2[2] + iVar3;
        uVar6 = piVar2[4] - iVar3;
        local_1c = piVar2[1] + iVar4;
        uVar5 = piVar2[3] - iVar4;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
          local_18 = piVar2[2] + piVar2[4];
        }
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          local_1c = piVar2[1] + piVar2[3];
        }
      }
      if (*(char *)(param_1 + 0x20d) == '\x01') {
        local_18 = piVar2[2] + iVar3;
        uVar6 = piVar2[4] - iVar3;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
          local_18 = piVar2[2] + piVar2[4];
        }
      }
      if (*(char *)(param_1 + 0x20d) == '\x02') {
        local_18 = piVar2[2] + iVar3;
        uVar6 = piVar2[4] - iVar3;
        uVar5 = piVar2[3] + iVar4;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
          local_18 = piVar2[2] + piVar2[4];
        }
      }
      if (*(char *)(param_1 + 0x20d) == '\x03') {
        local_1c = piVar2[1] + iVar4;
        uVar5 = piVar2[3] - iVar4;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          local_1c = piVar2[1] + piVar2[3];
        }
      }
      if (*(char *)(param_1 + 0x20d) == '\x04') {
        uVar5 = piVar2[3] + iVar4;
      }
      if (*(char *)(param_1 + 0x20d) == '\x05') {
        local_1c = piVar2[1] + iVar4;
        uVar5 = piVar2[3] - iVar4;
        uVar6 = piVar2[4] + iVar3;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          local_1c = piVar2[1] + piVar2[3];
        }
      }
      if (*(char *)(param_1 + 0x20d) == '\x06') {
        uVar6 = piVar2[4] + iVar3;
      }
      if (*(char *)(param_1 + 0x20d) == '\a') {
        uVar5 = piVar2[3] + iVar4;
        uVar6 = piVar2[4] + iVar3;
      }
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
        local_1c = piVar2[1] - uVar5;
      }
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
        local_18 = piVar2[2] - uVar6;
      }
      FUN_00471ed0(iVar1,local_18);
      FUN_00471dfc(iVar1,local_1c);
      FUN_00471f58(iVar1,uVar5);
      FUN_00471d34(iVar1,uVar6);
      local_20 = local_20 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


