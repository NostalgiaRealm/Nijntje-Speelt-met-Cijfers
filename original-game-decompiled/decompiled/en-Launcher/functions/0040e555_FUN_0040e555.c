
/* ==== FUN_0040e555 @ 0040e555 ==== 
 * signature: undefined __register FUN_0040e555(void)
 * body: 0040e555-0040e557
 */

void FUN_0040e555(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_0000000c;
  BSTR in_stack_00000014;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  LPCSTR pCStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pCStack_8 = (LPCSTR)0x0;
  if (in_stack_00000014 != (BSTR)0x0) {
    in_stack_00000014[0] = L'\0';
    in_stack_00000014[1] = L'\0';
  }
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (in_stack_0000000c == 0x400) {
    FUN_00409e20((int *)&pCStack_8);
    FUN_00404a20(in_stack_00000014,pCStack_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040e5bf;
  pcStack_14 = (code *)0x40e5b7;
  FUN_004041c8((int *)&pCStack_8);
  return;
}


