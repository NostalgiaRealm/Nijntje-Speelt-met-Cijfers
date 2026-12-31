
/* ==== FUN_0041ae10 @ 0041ae10 ==== 
 * signature: undefined __register FUN_0041ae10(int param_1)
 * body: 0041ae10-0041ae5a
 */

void FUN_0041ae10(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0041c610(param_1,&local_8);
  iVar1 = FUN_00404488(local_8);
  if (1 < iVar1) {
    FUN_0041a84c();
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041ae62;
  pcStack_14 = (code *)0x41ae5a;
  FUN_004041c8(&local_8);
  return;
}


