
/* ==== FUN_004187b4 @ 004187b4 ==== 
 * signature: undefined __register FUN_004187b4(int * param_1, int * param_2)
 * body: 004187b4-004188be
 */

void FUN_004187b4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = 0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (**(code **)(*param_1 + 0x14))();
  uVar3 = 0;
  FUN_00404260((int *)&local_20,0x4188d8);
  if (-1 < local_14 + -1) {
    local_10 = 0;
    iVar4 = local_14;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_24);
      iVar1 = FUN_00404488(local_24);
      iVar2 = FUN_00404488((int)local_20);
      uVar3 = uVar3 + iVar1 + iVar2;
      local_10 = local_10 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_004042b8(local_c,(undefined4 *)0x0,uVar3);
  local_18 = (undefined4 *)*local_c;
  if (-1 < local_14 + -1) {
    local_10 = 0;
    iVar4 = local_14;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_1c);
      uVar3 = FUN_00404488((int)local_1c);
      if (uVar3 != 0) {
        FUN_00402910(local_1c,local_18,uVar3);
        local_18 = (undefined4 *)((int)local_18 + uVar3);
      }
      uVar3 = FUN_00404488((int)local_20);
      if (uVar3 != 0) {
        FUN_00402910(local_20,local_18,uVar3);
        local_18 = (undefined4 *)((int)local_18 + uVar3);
      }
      local_10 = local_10 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004188c6;
  pcStack_38 = (code *)0x4188be;
  FUN_004041ec(&local_24,3);
  return;
}


