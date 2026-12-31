
/* ==== FUN_00402a3a @ 00402a3a ==== 
 * signature: undefined __register FUN_00402a3a(void)
 * body: 00402a3a-00402a8c
 */

void FUN_00402a3a(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pbVar1 = (byte *)GetCommandLineA();
  pbVar1 = FUN_00402950(pbVar1,&local_8);
  do {
    pbVar1 = FUN_00402950(pbVar1,&local_8);
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00402a94;
  pcStack_18 = (code *)0x402a8c;
  FUN_004041c8(&local_8);
  return;
}


