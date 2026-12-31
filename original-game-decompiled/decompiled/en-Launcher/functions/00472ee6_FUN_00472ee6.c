
/* ==== FUN_00472ee6 @ 00472ee6 ==== 
 * signature: undefined __register FUN_00472ee6(undefined4 * param_1)
 * body: 00472ee6-00472ee7
 */

void FUN_00472ee6(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = *param_1;
  uStack_8 = param_1[1];
  pcStack_20 = (code *)0x472f05;
  FUN_00404d94((int)&uStack_c,(int)&DAT_00472b40);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00405398(DAT_00484c10);
  FUN_00405554(&DAT_00484c10,(int)&DAT_00472bb4,1);
  FUN_00404eb4(DAT_00484c10 + iVar1 * 8,(int)&uStack_c,(int)&DAT_00472b40);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00472f81;
  pcStack_24 = (code *)0x472f79;
  FUN_00404c50((int)&uStack_c,(int)&DAT_00472b40);
  return;
}


