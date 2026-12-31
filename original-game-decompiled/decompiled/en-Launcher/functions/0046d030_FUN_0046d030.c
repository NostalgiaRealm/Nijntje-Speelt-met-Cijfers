
/* ==== FUN_0046d030 @ 0046d030 ==== 
 * signature: undefined4 __register FUN_0046d030(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined1 * param_5, byte param_6)
 * body: 0046d030-0046d15b
 */

undefined4
FUN_0046d030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 *param_5,byte param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  undefined4 extraout_EDX_00;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  LONG *pLVar9;
  undefined1 *puVar10;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  LONG local_2c [4];
  int local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  *param_5 = 0;
  *param_4 = 0;
  puStack_3c = (undefined1 *)0x46d05b;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = FUN_00472a00((int *)&PTR_FUN_0046b77c,'\x01',param_3);
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  iVar2 = FUN_0046d1cc(local_8);
  if (-1 < iVar2 + -1) {
    iVar7 = 0;
    local_1c = iVar2;
    do {
      iVar2 = FUN_0046d1cc(local_8);
      if (-1 < iVar2 + -1) {
        iVar6 = 0;
        do {
          iVar3 = FUN_0046d1d8(local_8,iVar6);
          if (iVar7 == *(int *)(iVar3 + 8)) {
            puVar10 = &stack0xfffffffc;
            FUN_004165dc(0,0,*(undefined4 *)(local_8 + 0x48),local_2c,
                         *(undefined4 *)(local_8 + 0x4c));
            pLVar9 = local_2c;
            iVar3 = FUN_0046d1d8(local_8,iVar6);
            FUN_0046c794(0,0,iVar3,pLVar9,(int)puVar10);
          }
          iVar6 = iVar6 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar7 = iVar7 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  iVar2 = FUN_00472ab8((int)local_14);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      iVar7 = FUN_00472adc((int)local_14,iVar2);
      uVar5 = CONCAT31((int3)((uint)extraout_EDX >> 8),param_6);
      bVar8 = param_6 < 7;
      if (param_6 < 8) {
        uVar5 = param_6 & 0x7f;
        bVar8 = (*(byte *)(iVar7 + 0xa1 + ((int)uVar5 >> 3)) >> (param_6 & 7) & 1) != 0;
      }
      if (bVar8) {
        puVar10 = &stack0xfffffffc;
        cVar1 = FUN_0046c8d4(iVar2,uVar5,extraout_ECX,(int)&stack0xfffffffc);
        if (cVar1 != '\0') {
          uVar4 = FUN_0046cd6c(iVar2,extraout_EDX_00,puVar10,(int)&stack0xfffffffc);
          if ((char)uVar4 == '\0') {
            local_18 = FUN_00472adc((int)local_14,iVar2);
            FUN_0046cf10(iVar2,param_5,param_4,(int)&stack0xfffffffc);
            FUN_00403cb0();
            uVar4 = FUN_0046d179();
            return uVar4;
          }
        }
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  local_18 = 0;
  FUN_00403cb0();
  uVar4 = FUN_0046d179();
  return uVar4;
}


