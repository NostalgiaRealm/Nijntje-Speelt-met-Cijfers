
/* ==== FUN_0041711c @ 0041711c ==== 
 * signature: undefined __register FUN_0041711c(int param_1)
 * body: 0041711c-00417161
 */

void FUN_0041711c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x41712d;
  FUN_00416dac(DAT_00484860);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00416c10(DAT_00484860,param_1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00417169;
  pcStack_14 = (code *)0x417161;
  FUN_00416e64(DAT_00484860);
  return;
}


