
/* ==== FUN_0040e638 @ 0040e638 ==== 
 * signature: undefined __register FUN_0040e638(void)
 * body: 0040e638-0040e69b
 */

void FUN_0040e638(void)

{
  undefined4 *in_FS_OFFSET;
  short in_stack_00000004;
  int in_stack_00000008;
  BSTR in_stack_00000010;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  LPCSTR local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (LPCSTR)0x0;
  if (in_stack_00000010 != (BSTR)0x0) {
    in_stack_00000010[0] = L'\0';
    in_stack_00000010[1] = L'\0';
  }
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (in_stack_00000008 == 0x400) {
    FUN_004088e0(1 - (in_stack_00000004 == 0),'\0',(int *)&local_8);
    FUN_00404a20(in_stack_00000010,local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040e6a3;
  pcStack_14 = (code *)0x40e69b;
  FUN_004041c8((int *)&local_8);
  return;
}


