
/* ==== FUN_0041dd62 @ 0041dd62 ==== 
 * signature: undefined4 __register FUN_0041dd62(void)
 * body: 0041dd62-0041dd81
 */

undefined4 FUN_0041dd62(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x20) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x20) + 8))();
  }
  return uVar1;
}


