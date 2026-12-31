
/* ==== FUN_0041724c @ 0041724c ==== 
 * signature: undefined __register FUN_0041724c(int param_1)
 * body: 0041724c-0041728d
 */

void FUN_0041724c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  
  pcStack_c = (code *)0x41725c;
  FUN_00416dac(DAT_00484860);
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  FUN_00416e14(DAT_00484860,param_1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417295;
  pcStack_10 = (code *)0x41728d;
  FUN_00416e64(DAT_00484860);
  return;
}


