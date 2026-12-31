
/* ==== FUN_00453490 @ 00453490 ==== 
 * signature: undefined4 __register FUN_00453490(void)
 * body: 00453490-004534cb
 */

undefined4 FUN_00453490(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  if ((*(int *)(in_stack_00000004 + 0x250) != 0) &&
     (iVar1 = (**(code **)**(undefined4 **)(in_stack_00000004 + 0x250))(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_0041dd04();
  return uVar2;
}


