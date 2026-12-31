
/* ==== FUN_0044d1a5 @ 0044d1a5 ==== 
 * signature: undefined __register FUN_0044d1a5(undefined4 param_1)
 * body: 0044d1a5-0044d1a7
 */

void FUN_0044d1a5(undefined4 param_1)

{
  DWORD dwThreadId;
  undefined4 *in_FS_OFFSET;
  code *lpfn;
  LPARAM lParam;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_00482d34 = 0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  DAT_00482d28 = param_1;
  *in_FS_OFFSET = &uStack_28;
  pcStack_30 = thunk_FUN_00403918;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_0044d158;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  FUN_0044d22d();
  return;
}


