
/* ==== FUN_00471fc8 @ 00471fc8 ==== 
 * signature: undefined __register FUN_00471fc8(int param_1, int param_2)
 * body: 00471fc8-0047216d;00472175-0047217b
 */

void FUN_00471fc8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 8) == param_2) {
    return;
  }
  local_c = -1;
  puStack_28 = (undefined1 *)0x471ff0;
  iVar1 = FUN_00470e54(param_1);
  uVar4 = extraout_ECX;
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      puStack_28 = (undefined1 *)0x472003;
      iVar2 = FUN_00470e9c(param_1,iVar5);
      uVar4 = extraout_ECX_00;
      if (local_c < *(int *)(iVar2 + 8)) {
        puStack_28 = (undefined1 *)0x472014;
        iVar2 = FUN_00470e9c(param_1,iVar5);
        local_c = *(int *)(iVar2 + 8);
        uVar4 = extraout_ECX_01;
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  local_8 = param_2;
  if (local_c < param_2) {
    local_8 = local_c;
  }
  if (local_8 < 0) {
    local_8 = 0;
  }
  puStack_28 = (undefined1 *)0x472043;
  piVar3 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',uVar4);
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  if (-1 < local_c) {
    local_c = local_c + 1;
    local_10 = 0;
    puStack_28 = &stack0xfffffffc;
    do {
      local_18 = FUN_00470e54(param_1);
      if (-1 < local_18 + -1) {
        iVar1 = 0;
        do {
          iVar5 = FUN_00470e9c(param_1,iVar1);
          if (*(int *)(iVar5 + 8) == local_10) {
            iVar5 = FUN_00470e9c(param_1,iVar1);
            if (param_1 != iVar5) {
              iVar5 = FUN_00470e9c(param_1,iVar1);
              FUN_004178b4(piVar3,iVar5);
            }
          }
          iVar1 = iVar1 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar1 = piVar3[2];
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      iVar2 = FUN_00417a10(piVar3,iVar5);
      if (*(int *)(iVar2 + 8) == local_8) {
        if (*(int *)(param_1 + 8) < local_8) {
          if (iVar5 + 1 < piVar3[2]) {
            FUN_00417a8c(piVar3,iVar5 + 1,param_1);
          }
          else {
            FUN_004178b4(piVar3,param_1);
          }
        }
        if (local_8 < *(int *)(param_1 + 8)) {
          FUN_00417a8c(piVar3,iVar5,param_1);
        }
        break;
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = piVar3[2];
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      iVar2 = FUN_00417a10(piVar3,iVar5);
      *(int *)(iVar2 + 8) = iVar5;
      iVar2 = FUN_00417a10(piVar3,iVar5);
      *(undefined1 *)(iVar2 + 0x60) = 1;
      iVar2 = FUN_00417a10(piVar3,iVar5);
      *(undefined1 *)(*(int *)(iVar2 + 100) + 0x280) = 1;
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x472175;
  pcStack_2c = (code *)0x47216d;
  FUN_00403478(piVar3);
  return;
}


