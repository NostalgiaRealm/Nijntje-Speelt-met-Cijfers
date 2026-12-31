
/* ==== FUN_0041badc @ 0041badc ==== 
 * signature: undefined __register FUN_0041badc(int * param_1, int * param_2)
 * body: 0041badc-0041bc39
 */

void FUN_0041badc(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 local_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int *local_18;
  int *local_14;
  int local_c;
  int *local_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  local_c = 0;
  pcStack_2c = thunk_FUN_00403bcc;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  pcStack_38 = thunk_FUN_00403a44;
  local_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_3c;
  puStack_40 = (undefined1 *)0x41bb17;
  local_8 = param_2;
  FUN_0041c5d4((int)param_1,&local_c,0);
  pcStack_44 = thunk_FUN_00403a44;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  iVar5 = 1;
  puStack_40 = &stack0xfffffffc;
  iVar1 = FUN_00404488(local_c);
  local_14 = local_8;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  iVar2 = iVar5;
  while( true ) {
    for (; (iVar5 <= iVar1 && (*(char *)(local_c + -1 + iVar5) != '.')); iVar5 = iVar5 + 1) {
    }
    FUN_004046e8(local_c,iVar2,iVar5 - iVar2,param_1 + 0x1c);
    if (iVar1 < iVar5) break;
    iVar2 = FUN_004036b8(*local_14);
    puVar3 = (undefined4 *)FUN_00414768(iVar2,(undefined1 *)param_1[0x1c]);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0041ad60((int)param_1,param_1[0x1c],extraout_ECX);
    }
    local_18 = (int *)0x0;
    if (**(char **)*puVar3 == '\a') {
      local_18 = (int *)FUN_004147d8(local_14,puVar3);
    }
    uVar4 = FUN_00403604(local_18,(int)&PTR_FUN_0041577c);
    if ((char)uVar4 == '\0') {
      FUN_0041bac0(uVar4,extraout_EDX,extraout_ECX_00,(int)&stack0xfffffffc);
    }
    local_14 = local_18;
    iVar5 = iVar5 + 1;
    iVar2 = iVar5;
  }
  iVar2 = FUN_004036b8(*local_14);
  iVar2 = FUN_00414768(iVar2,(undefined1 *)param_1[0x1c]);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x1e) = 0;
    (**(code **)(*local_14 + 4))(local_14,param_1);
    *(undefined1 *)(param_1 + 0x1e) = 1;
    if (param_1[0x1c] != 0) {
      FUN_0041ad60((int)param_1,param_1[0x1c],extraout_ECX_01);
    }
  }
  else {
    FUN_0041be60(param_1,local_14);
  }
  *in_FS_OFFSET = uStack_48;
  FUN_0041bc57();
  return;
}


