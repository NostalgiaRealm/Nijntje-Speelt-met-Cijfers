
/* ==== FUN_004181c6 @ 004181c6 ==== 
 * signature: undefined4 __register FUN_004181c6(void)
 * body: 004181c6-004181e5
 */

undefined4 FUN_004181c6(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 4) + 8))();
  }
  return uVar1;
}


