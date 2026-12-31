
/* ==== FUN_0040e391 @ 0040e391 ==== 
 * signature: undefined __register FUN_0040e391(void)
 * body: 0040e391-0040e393
 */

void FUN_0040e391(void)

{
  undefined4 *in_FS_OFFSET;
  LPCWSTR in_stack_00000004;
  int in_stack_00000008;
  double *in_stack_00000010;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (in_stack_00000008 == 0x400) {
    FUN_00404450((int *)&puStack_8,in_stack_00000004);
    FUN_00409ea8(puStack_8,in_stack_00000010);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040e3f5;
  pcStack_14 = (code *)0x40e3ed;
  FUN_004041c8((int *)&puStack_8);
  return;
}


