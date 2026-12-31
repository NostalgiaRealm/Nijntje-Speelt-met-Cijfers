
/* ==== FUN_004065a4 @ 004065a4 ==== 
 * signature: undefined __register FUN_004065a4(void)
 * body: 004065a4-004065c2
 */

void FUN_004065a4(void)

{
  LPSECURITY_ATTRIBUTES in_stack_00000004;
  int in_stack_00000008;
  LPCSTR in_stack_0000000c;
  
  CreateMutexA(in_stack_00000004,(uint)(in_stack_00000008 != 0),in_stack_0000000c);
  return;
}


