
/* ==== FUN_0042d978 @ 0042d978 ==== 
 * signature: undefined __register FUN_0042d978(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 0042d978-0042dab0;0042dab8-0042dad2
 */

void FUN_0042d978(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *in_FS_OFFSET;
  int iStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined **ppuStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int *local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_28;
  uStack_2c = 0;
  ppuStack_30 = &local_10;
  puStack_34 = (undefined1 *)0x42d9ab;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  if (local_10 != (undefined *)0x0) {
    puStack_34 = (undefined1 *)0x42d9c3;
    uVar1 = FUN_00403604(param_4,(int)&PTR_FUN_00415d78);
    if ((char)uVar1 == '\0') {
      puStack_34 = (undefined1 *)0x42d9db;
      local_14 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX);
    }
    else {
      local_14 = param_4;
    }
    pcStack_38 = thunk_FUN_00403bcc;
    iStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_3c;
    puStack_34 = &stack0xfffffffc;
    iVar2 = FUN_00419650(local_14);
    iVar3 = (**(code **)*local_14)();
    uVar4 = FUN_00404488((int)local_10);
    iVar5 = (int)uVar4 >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((uVar4 & 1) != 0);
    }
    (**(code **)(*local_14 + 4))(local_14,iVar3 + iVar5);
    uVar4 = FUN_00404488((int)local_10);
    iVar3 = (int)uVar4 >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((uVar4 & 1) != 0);
    }
    iVar5 = FUN_00419650(local_14);
    pcVar6 = (char *)(local_14[1] + iVar5);
    pbVar7 = FUN_00404688(local_10);
    FUN_0041d308(pbVar7,pcVar6,iVar3);
    FUN_00419670(local_14,iVar2 >> 0x1f,extraout_ECX_00,iVar2,iVar2 >> 0x1f);
    if (param_4 != local_14) {
      uVar4 = FUN_00404488((int)local_10);
      uVar8 = (int)uVar4 >> 1;
      if ((int)uVar8 < 0) {
        uVar8 = uVar8 + ((uVar4 & 1) != 0);
      }
      FUN_004198ec(param_4,local_14,extraout_ECX_01,uVar8,(int)uVar8 >> 0x1f);
    }
    local_c = (**(code **)*local_14)();
    local_c = local_c - iVar2;
    *in_FS_OFFSET = iStack_3c;
    puStack_34 = (undefined1 *)0x42dabd;
    if (param_4 != local_14) {
      pcStack_38 = (code *)0x42dab0;
      FUN_00403478(local_14);
    }
    return;
  }
  local_c = 0;
  *in_FS_OFFSET = (int)ppuStack_30;
  pcStack_28 = FUN_0042dada;
  uStack_2c = 0x42dad2;
  FUN_004041c8((int *)&local_10);
  return;
}


