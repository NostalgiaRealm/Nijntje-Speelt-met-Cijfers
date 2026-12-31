
/* ==== FUN_00418614 @ 00418614 ==== 
 * signature: undefined __register FUN_00418614(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00418614-0041865b
 */

void FUN_00418614(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004060dc(param_2,(int *)&local_8);
  FUN_004185dc(param_1,local_8,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00418663;
  pcStack_1c = (code *)0x41865b;
  FUN_004041c8((int *)&local_8);
  return;
}


