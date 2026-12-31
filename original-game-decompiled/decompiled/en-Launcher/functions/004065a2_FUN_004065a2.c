
/* ==== FUN_004065a2 @ 004065a2 ==== 
 * signature: undefined __register FUN_004065a2(void)
 * body: 004065a2-004065a3
 */

void FUN_004065a2(void)

{
  LPSECURITY_ATTRIBUTES in_stack_00000004;
  int in_stack_00000008;
  LPCSTR in_stack_0000000c;
  
  CreateMutexA(in_stack_00000004,(uint)(in_stack_00000008 != 0),in_stack_0000000c);
  return;
}


