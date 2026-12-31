
/* ==== FUN_0040e4d8 @ 0040e4d8 ==== 
 * signature: undefined __register FUN_0040e4d8(void)
 * body: 0040e4d8-0040e544
 */

void FUN_0040e4d8(void)

{
  undefined4 *in_FS_OFFSET;
  LPCWSTR in_stack_00000004;
  int in_stack_00000008;
  short *in_stack_00000010;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_c;
  char local_5;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (in_stack_00000008 == 0x400) {
    FUN_00404450((int *)&local_c,in_stack_00000004);
    FUN_00408844(local_c,&local_5);
    *in_stack_00000010 = -(ushort)(local_5 != '\0');
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040e54c;
  pcStack_18 = (code *)0x40e544;
  FUN_004041c8((int *)&local_c);
  return;
}


