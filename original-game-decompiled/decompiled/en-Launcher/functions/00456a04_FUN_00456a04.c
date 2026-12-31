
/* ==== FUN_00456a04 @ 00456a04 ==== 
 * signature: undefined __register FUN_00456a04(int param_1)
 * body: 00456a04-00456aba
 */

void FUN_00456a04(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *local_14;
  uint *local_10;
  char local_9;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x456a2e;
  local_8 = param_1;
  piVar1 = FUN_0045698c(param_1);
  if ((*(char *)(local_8 + 0x88) != '\0') && (*(int *)(local_8 + 0x48) == 0)) {
    puStack_30 = (undefined1 *)0x456a4d;
    FUN_00456f5c(local_8);
  }
  puStack_30 = (undefined1 *)0x456a57;
  FUN_00454984((int)piVar1,(int *)&local_14);
  puStack_30 = (undefined1 *)0x456a62;
  FUN_00433da4(local_14,(int *)&local_10);
  puStack_30 = (undefined1 *)0x456a6f;
  FUN_00456bc4(DAT_00484be0,local_10);
  local_9 = '\x01';
  pcStack_34 = thunk_FUN_00403918;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  if (*(short *)(local_8 + 0x102) != 0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(local_8 + 0x100))(*(undefined4 *)(local_8 + 0x104),local_8,&local_9);
  }
  if (local_9 != '\0') {
    FUN_00456928();
  }
  *in_FS_OFFSET = uStack_38;
  FUN_00456ad0();
  return;
}


