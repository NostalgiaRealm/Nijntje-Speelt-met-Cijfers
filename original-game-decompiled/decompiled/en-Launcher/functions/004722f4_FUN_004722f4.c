
/* ==== FUN_004722f4 @ 004722f4 ==== 
 * signature: undefined __register FUN_004722f4(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 004722f4-0047263b
 */

void FUN_004722f4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint local_14;
  int local_10;
  
  if (*(char *)(param_1 + 0xea) != '\0') {
    local_14 = param_4;
    local_10 = param_5;
    if (param_5 == *(int *)(param_1 + 0xcc)) {
      if (*(uint *)(param_1 + 200) < param_4) {
LAB_00472332:
        local_14 = *(uint *)(param_1 + 200);
        local_10 = *(int *)(param_1 + 0xcc);
      }
    }
    else if (*(int *)(param_1 + 0xcc) < param_5) goto LAB_00472332;
    if ((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 0xe4) !=
         (uint)(*(uint *)(param_1 + 200) < *(uint *)(param_1 + 0xe0))) ||
       (*(uint *)(param_1 + 200) != *(uint *)(param_1 + 0xe0))) {
      FUN_00402d28(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xe0));
    }
    bVar2 = false;
    if (local_10 == *(int *)(param_1 + 0xcc)) {
      bVar2 = local_14 == *(uint *)(param_1 + 200);
    }
    if (*(char *)(param_1 + 0xe8) != '\0') {
      if (bVar2 == false) {
        iVar1 = FUN_00402b2c();
        FUN_00471dfc(param_1,iVar1);
        iVar1 = FUN_00402b2c();
        FUN_00471ed0(param_1,iVar1);
      }
      else {
        FUN_00471dfc(param_1,*(int *)(param_1 + 0xb4));
        FUN_00471ed0(param_1,*(int *)(param_1 + 0xb8));
      }
    }
    if (*(char *)(param_1 + 0xe9) != '\0') {
      if (bVar2 == false) {
        iVar1 = FUN_00402b2c();
        FUN_00471f58(param_1,iVar1);
        iVar1 = FUN_00402b2c();
        FUN_00471d34(param_1,iVar1);
      }
      else {
        FUN_00471f58(param_1,*(int *)(param_1 + 0xbc));
        FUN_00471d34(param_1,*(int *)(param_1 + 0xc0));
      }
    }
    *(byte *)(param_1 + 0xea) = bVar2 ^ 1;
  }
  if (*(char *)(param_1 + 0x110) == '\0') {
    return;
  }
  local_14 = param_4;
  local_10 = param_5;
  if (param_5 == *(int *)(param_1 + 0x10c)) {
    if (param_4 <= *(uint *)(param_1 + 0x108)) goto LAB_00472524;
  }
  else if (param_5 <= *(int *)(param_1 + 0x10c)) goto LAB_00472524;
  local_14 = *(uint *)(param_1 + 0x108);
  local_10 = *(int *)(param_1 + 0x10c);
LAB_00472524:
  if ((*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x104) !=
       (uint)(*(uint *)(param_1 + 0x108) < *(uint *)(param_1 + 0x100))) ||
     (*(uint *)(param_1 + 0x108) != *(uint *)(param_1 + 0x100))) {
    FUN_00402d28(*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x100));
  }
  bVar2 = false;
  if (local_10 == *(int *)(param_1 + 0x10c)) {
    bVar2 = local_14 == *(uint *)(param_1 + 0x108);
  }
  if (bVar2 == false) {
    iVar1 = FUN_00402b2c();
    FUN_00471c38(param_1,iVar1);
    iVar1 = FUN_00402b2c();
    FUN_00471c50(param_1,iVar1);
  }
  else {
    FUN_00471c38(param_1,*(int *)(param_1 + 0xf4));
    FUN_00471c50(param_1,*(int *)(param_1 + 0xf8));
  }
  *(byte *)(param_1 + 0x110) = bVar2 ^ 1;
  return;
}


