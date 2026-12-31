
/* ==== FUN_00420940 @ 00420940 ==== 
 * signature: undefined __register FUN_00420940(int * param_1, byte * param_2)
 * body: 00420940-00420984
 */

void FUN_00420940(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x420952;
  FUN_00420514((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0041fe94(DAT_004848dc,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0042098c;
  pcStack_14 = (code *)0x420984;
  FUN_00420524((int)param_1);
  return;
}


