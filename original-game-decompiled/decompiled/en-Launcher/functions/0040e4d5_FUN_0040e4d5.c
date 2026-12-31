
/* ==== FUN_0040e4d5 @ 0040e4d5 ==== 
 * signature: undefined __register FUN_0040e4d5(void)
 * body: 0040e4d5-0040e4d7
 */

void FUN_0040e4d5(void)

{
  undefined4 *in_FS_OFFSET;
  LPCWSTR in_stack_00000004;
  int in_stack_00000008;
  short *in_stack_00000010;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *puStack_c;
  char cStack_5;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (in_stack_00000008 == 0x400) {
    FUN_00404450((int *)&puStack_c,in_stack_00000004);
    FUN_00408844(puStack_c,&cStack_5);
    *in_stack_00000010 = -(ushort)(cStack_5 != '\0');
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040e54c;
  pcStack_18 = (code *)0x40e544;
  FUN_004041c8((int *)&puStack_c);
  return;
}


