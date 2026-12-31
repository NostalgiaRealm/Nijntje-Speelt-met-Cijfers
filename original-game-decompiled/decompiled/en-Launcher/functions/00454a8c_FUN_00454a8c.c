
/* ==== FUN_00454a8c @ 00454a8c ==== 
 * signature: LRESULT __register FUN_00454a8c(void)
 * body: 00454a8c-00454acc
 */

LRESULT FUN_00454a8c(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_00484bf8,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_00484be0 != 0)) {
    FUN_00455fd4(DAT_00484be0,in_stack_0000000c);
  }
  return LVar1;
}


