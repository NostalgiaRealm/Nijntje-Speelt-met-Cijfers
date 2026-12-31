
/* ==== FUN_00440628 @ 00440628 ==== 
 * signature: undefined __register FUN_00440628(int * param_1, int param_2, undefined4 param_3)
 * body: 00440628-00440743
 */

void FUN_00440628(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_30 = (undefined1 *)0x440641;
  local_8 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',param_3);
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x44065d;
  puStack_30 = &stack0xfffffffc;
  FUN_0043581c(local_8,param_1[5]);
  puStack_3c = (undefined1 *)0x440665;
  FUN_004215b0((int)local_8);
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x44067d;
  puStack_3c = &stack0xfffffffc;
  FUN_004219a4(local_8,param_2);
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0043a13c(param_1[5]);
  if (-1 < iVar1 + -1) {
    local_c = 0;
    local_10 = iVar1;
    do {
      iVar1 = FUN_0043a100(param_1[5],local_c);
      if ((*(char *)(iVar1 + 0x57) != '\0') && (*(int *)(iVar1 + 0xa0) == param_1[5])) {
        FUN_004365e0(iVar1,&local_20);
        (**(code **)*param_1)(param_1,iVar1,&local_20);
        local_20 = *(int *)(iVar1 + 0x40) * 2 - local_20;
        local_1c = *(int *)(iVar1 + 0x44) * 2 - local_1c;
        local_18 = *(int *)(iVar1 + 0x48) * -2 + local_18 * 3 + local_20 * -2;
        local_14 = *(int *)(iVar1 + 0x4c) * -2 + local_14 * 3 + local_1c * -2;
        (**(code **)(*param_1 + 0x10))(param_1,local_8,iVar1,&local_20);
      }
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_0044074b;
  pcStack_4c = (code *)0x440743;
  FUN_004219a4(local_8,0);
  return;
}


