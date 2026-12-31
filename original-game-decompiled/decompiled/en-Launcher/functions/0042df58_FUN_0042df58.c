
/* ==== FUN_0042df58 @ 0042df58 ==== 
 * signature: undefined __register FUN_0042df58(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042df58-0042e04a
 */

void FUN_0042df58(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x42df92;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',param_3);
  pcStack_44 = thunk_FUN_00403bcc;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  pcStack_4c = (code *)0x42dfb1;
  puStack_40 = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))(local_8,local_c,local_14);
  pcStack_4c = (code *)0x42dfb9;
  FUN_00418460(local_10);
  pcStack_50 = thunk_FUN_00403bcc;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pcStack_4c = (code *)&stack0xfffffffc;
  (**(code **)(*local_10 + 0x44))();
  iVar1 = (**(code **)(*local_14 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      (**(code **)(*local_14 + 0xc))(local_14,iVar2,&local_1c);
      (**(code **)(*local_14 + 0xc))(local_14,iVar2,&local_24,&local_20,0,&DAT_0042e0a0,local_1c);
      (**(code **)*local_8)(local_8,local_c,local_24);
      uVar3 = local_20;
      FUN_00404548(&local_18,3);
      (**(code **)(*local_10 + 0x38))(local_10,local_18,*local_10,uVar3);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_0042e052;
  pcStack_50 = (code *)0x42e04a;
  FUN_0041851c(local_10);
  return;
}


