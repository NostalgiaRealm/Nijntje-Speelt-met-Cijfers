
/* ==== FUN_00424358 @ 00424358 ==== 
 * signature: undefined __register FUN_00424358(int * param_1, undefined * param_2)
 * body: 00424358-004243dc
 */

void FUN_00424358(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_14;
  uint *local_10;
  undefined1 local_9;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_9 = (undefined1)param_1[0xb];
  uVar1 = 1;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  FUN_00408ed0(param_2,(int *)&local_14);
  FUN_0040ce1c(local_14,(int *)&local_10);
  FUN_004045d4(local_10,(uint *)&DAT_00424414);
  if ((bool)uVar1) {
    *(undefined1 *)(local_8 + 0xb) = 0;
  }
  FUN_00423168(local_8,param_2);
  *in_FS_OFFSET = uStack_30;
  *(undefined1 *)(local_8 + 0xb) = local_9;
  return;
}


