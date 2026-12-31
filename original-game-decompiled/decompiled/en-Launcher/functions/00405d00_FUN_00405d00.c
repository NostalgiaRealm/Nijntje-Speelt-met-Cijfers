
/* ==== FUN_00405d00 @ 00405d00 ==== 
 * signature: LONG __register FUN_00405d00(void)
 * body: 00405d00-00405d27
 */

LONG FUN_00405d00(void)

{
  LONG LVar1;
  int *in_stack_00000004;
  
  LVar1 = InterlockedDecrement(in_stack_00000004 + 1);
  if (LVar1 == 0) {
    (**(code **)(*in_stack_00000004 + -4))(in_stack_00000004,1);
  }
  return LVar1;
}


