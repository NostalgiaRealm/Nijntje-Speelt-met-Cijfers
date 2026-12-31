
/* ==== FUN_00471794 @ 00471794 ==== 
 * signature: undefined __register FUN_00471794(int param_1, int param_2, undefined * param_3)
 * body: 00471794-00471837
 */

void FUN_00471794(int param_1,int param_2,undefined *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStackY_34;
  code *pcStackY_30;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_14;
  uint *local_10;
  int *local_c;
  undefined *local_8;
  
  local_10 = (uint *)0x0;
  local_14 = (byte *)0x0;
  puStack_20 = (undefined1 *)0x4717b3;
  local_8 = param_3;
  FUN_00404678((int)param_3);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStackY_30 = (code *)0x4717d2;
  puStack_20 = &stack0xfffffffc;
  local_c = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',local_8,0);
  uVar1 = 1;
  pcStackY_30 = thunk_FUN_00403bcc;
  uStackY_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_34;
  FUN_00408ed0(local_8,(int *)&local_14);
  FUN_00408258(local_14,(int *)&local_10);
  FUN_004045d4(local_10,(uint *)&DAT_00471878);
  if ((bool)uVar1) {
    FUN_00471994(param_1,param_2,local_c);
  }
  else {
    FUN_00471880(param_1,param_2,local_c);
  }
  *in_FS_OFFSET = uStackY_34;
  pcStackY_30 = (code *)0x471837;
  FUN_00403478(local_c);
  return;
}


