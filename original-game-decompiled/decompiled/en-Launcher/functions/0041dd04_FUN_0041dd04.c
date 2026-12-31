
/* ==== FUN_0041dd04 @ 0041dd04 ==== 
 * signature: undefined4 __register FUN_0041dd04(void)
 * body: 0041dd04-0041dd43
 */

undefined4 FUN_0041dd04(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  if (in_stack_00000004[8] == 0) {
    cVar1 = FUN_0040352c(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
    if (cVar1 == '\0') {
      uVar2 = 0x80004002;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (*(code *)**(undefined4 **)in_stack_00000004[8])();
  }
  return uVar2;
}


