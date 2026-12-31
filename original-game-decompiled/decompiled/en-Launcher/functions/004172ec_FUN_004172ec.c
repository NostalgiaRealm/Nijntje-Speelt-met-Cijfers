
/* ==== FUN_004172ec @ 004172ec ==== 
 * signature: undefined __register FUN_004172ec(int param_1)
 * body: 004172ec-00417339
 */

void FUN_004172ec(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4172fd;
  FUN_00416dac(DAT_00484860);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00416ab0(DAT_00484860,param_1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00417341;
  pcStack_14 = (code *)0x417339;
  FUN_00416e64(DAT_00484860);
  return;
}


