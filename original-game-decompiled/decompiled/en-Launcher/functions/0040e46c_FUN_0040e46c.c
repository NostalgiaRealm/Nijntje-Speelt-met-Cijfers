
/* ==== FUN_0040e46c @ 0040e46c ==== 
 * signature: undefined __register FUN_0040e46c(void)
 * body: 0040e46c-0040e4c5
 */

void FUN_0040e46c(void)

{
  undefined4 *in_FS_OFFSET;
  LPCWSTR in_stack_00000004;
  int in_stack_00000008;
  float10 *in_stack_00000010;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (in_stack_00000008 == 0x400) {
    FUN_00404450((int *)&local_8,in_stack_00000004);
    FUN_00409f00(local_8,in_stack_00000010);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040e4cd;
  pcStack_14 = (code *)0x40e4c5;
  FUN_004041c8((int *)&local_8);
  return;
}


