
/* ==== FUN_0041dd44 @ 0041dd44 ==== 
 * signature: undefined4 __register FUN_0041dd44(void)
 * body: 0041dd44-0041dd61
 */

undefined4 FUN_0041dd44(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x20) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x20) + 4))();
  }
  return uVar1;
}


