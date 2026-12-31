
/* ==== FUN_00417298 @ 00417298 ==== 
 * signature: undefined __register FUN_00417298(int param_1, int param_2)
 * body: 00417298-004172de
 */

void FUN_00417298(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4172ab;
  FUN_00416dac(DAT_00484860);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00416ce4(DAT_00484860,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004172e6;
  pcStack_14 = (code *)0x4172de;
  FUN_00416e64(DAT_00484860);
  return;
}


