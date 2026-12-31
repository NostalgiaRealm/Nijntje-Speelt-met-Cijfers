
/* ==== FUN_0041e154 @ 0041e154 ==== 
 * signature: undefined __register FUN_0041e154(void)
 * body: 0041e154-0041e1a2
 */

void FUN_0041e154(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (in_stack_00000008 == 0) {
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_0041e1b2();
    return;
  }
  uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 0x10))
                    (*(int **)(in_stack_00000004 + 0xc),in_stack_00000008,in_stack_0000000c);
  if (in_stack_00000010 != (undefined4 *)0x0) {
    *in_stack_00000010 = uVar1;
  }
  *in_FS_OFFSET = uStack_1c;
  FUN_0041e1b2();
  return;
}


