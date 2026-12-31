
/* ==== FUN_0040686a @ 0040686a ==== 
 * signature: undefined __register FUN_0040686a(void)
 * body: 0040686a-0040686b
 */

void FUN_0040686a(void)

{
  HDC in_stack_00000004;
  BITMAPINFOHEADER *in_stack_00000008;
  DWORD in_stack_0000000c;
  void *in_stack_00000010;
  BITMAPINFO *in_stack_00000014;
  UINT in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x0040686c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateDIBitmap(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                 in_stack_00000014,in_stack_00000018);
  return;
}


