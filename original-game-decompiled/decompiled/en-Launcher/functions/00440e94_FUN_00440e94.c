
/* ==== FUN_00440e94 @ 00440e94 ==== 
 * signature: undefined __register FUN_00440e94(int param_1, int * param_2)
 * body: 00440e94-00440f7b
 */

void FUN_00440e94(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x440ec9;
  local_c = param_1;
  local_8 = param_2;
  (**(code **)(*param_2 + 0x10))(param_2,param_1 + 0x70,4);
  pcStack_34 = (code *)0x440ed5;
  local_14 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX);
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0043bea8(*(int *)(local_c + 0x14));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0043bebc(*(int *)(local_c + 0x14),iVar3);
      if ((*(char *)(iVar2 + 0x57) == '\0') && (*(int *)(iVar2 + 8) != 0)) {
        (**(code **)(*local_14 + 0x38))(local_14,*(undefined4 *)(iVar2 + 8));
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  local_10 = (**(code **)(*local_14 + 0x14))();
  (**(code **)(*local_8 + 0x10))(local_8,&local_10,4);
  if (-1 < local_10 + -1) {
    iVar3 = 0;
    iVar1 = local_10;
    do {
      puVar4 = &stack0xfffffffc;
      (**(code **)(*local_14 + 0xc))(local_14,iVar3,&local_18);
      FUN_00440d60(local_18,extraout_EDX,extraout_ECX_00,(int)puVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00440f83;
  pcStack_38 = (code *)0x440f7b;
  FUN_00403478(local_14);
  return;
}


