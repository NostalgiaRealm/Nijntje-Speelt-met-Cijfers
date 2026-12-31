
/* ==== FUN_0040e2bc @ 0040e2bc ==== 
 * signature: undefined __register FUN_0040e2bc(void)
 * body: 0040e2bc-0040e315
 */

void FUN_0040e2bc(void)

{
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  LPCWSTR in_stack_00000004;
  int in_stack_00000008;
  uint *in_stack_00000010;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (in_stack_00000008 == 0x400) {
    FUN_00404450((int *)&local_8,in_stack_00000004);
    FUN_00408738(local_8,in_stack_00000010,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040e31d;
  pcStack_14 = (code *)0x40e315;
  FUN_004041c8((int *)&local_8);
  return;
}


