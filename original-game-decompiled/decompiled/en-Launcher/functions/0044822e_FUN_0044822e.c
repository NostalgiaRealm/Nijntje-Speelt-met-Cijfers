
/* ==== FUN_0044822e @ 0044822e ==== 
 * signature: undefined __register FUN_0044822e(void)
 * body: 0044822e-0044822f
 */

void FUN_0044822e(void)

{
  BOOL BVar1;
  int in_stack_00000004;
  undefined4 auStack_158 [38];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  
  auStack_158[0] = 0x154;
  BVar1 = SystemParametersInfoA(0x29,0,auStack_158,0);
  if (BVar1 != 0) {
    **(undefined4 **)(in_stack_00000004 + -4) = uStack_c0;
    **(undefined4 **)(in_stack_00000004 + 8) = uStack_bc;
  }
  return;
}


