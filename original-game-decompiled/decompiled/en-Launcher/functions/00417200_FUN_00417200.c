
/* ==== FUN_00417200 @ 00417200 ==== 
 * signature: undefined __register FUN_00417200(PVOID param_1)
 * body: 00417200-00417241
 */

void FUN_00417200(PVOID param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  
  pcStack_c = (code *)0x417210;
  FUN_00416dac(DAT_00484860);
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  FUN_00416e70(DAT_00484860,param_1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417249;
  pcStack_10 = (code *)0x417241;
  FUN_00416e64(DAT_00484860);
  return;
}


