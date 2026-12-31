
/* ==== FUN_0044d354 @ 0044d354 ==== 
 * signature: undefined4 __register FUN_0044d354(void)
 * body: 0044d354-0044d373
 */

undefined4 FUN_0044d354(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  int *in_stack_00000008;
  
  uVar1 = 0xffffffff;
  if (*in_stack_00000008 == in_stack_00000004) {
    uVar1 = 0;
    *(undefined1 *)(in_stack_00000008 + 1) = 1;
  }
  return uVar1;
}


