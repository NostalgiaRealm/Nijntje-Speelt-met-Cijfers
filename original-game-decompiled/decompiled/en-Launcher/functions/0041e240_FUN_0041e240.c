
/* ==== FUN_0041e240 @ 0041e240 ==== 
 * signature: undefined __register FUN_0041e240(void)
 * body: 0041e240-0041e288
 */

void FUN_0041e240(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004196d4(*(int **)(in_stack_00000004 + 0xc));
  (**(code **)**(undefined4 **)(in_stack_00000004 + 0xc))();
  *in_FS_OFFSET = uStack_1c;
  FUN_0041e298();
  return;
}


