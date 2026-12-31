
/* ==== FUN_00418ba0 @ 00418ba0 ==== 
 * signature: undefined __register FUN_00418ba0(int * param_1, int param_2, int param_3)
 * body: 00418ba0-00418c23;00418c2b-00418c40
 */

void FUN_00418ba0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (param_3 != param_2) {
    puStack_28 = (undefined1 *)0x418bcf;
    FUN_00418460(param_1);
    pcStack_2c = thunk_FUN_00403bcc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0xc))(local_8,param_2,&local_c);
    uVar1 = (**(code **)(*local_8 + 0x18))(local_8,param_2);
    (**(code **)(*local_8 + 0x48))(local_8,param_2);
    (**(code **)(*local_8 + 100))(local_8,param_3,local_c);
    *in_FS_OFFSET = uVar1;
    pcStack_2c = (code *)0x418c2b;
    uStack_30 = 0x418c23;
    FUN_0041851c(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00418c48;
  pcStack_20 = (code *)0x418c40;
  FUN_004041c8(&local_c);
  return;
}


