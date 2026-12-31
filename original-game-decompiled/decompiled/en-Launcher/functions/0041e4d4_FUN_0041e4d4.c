
/* ==== FUN_0041e4d4 @ 0041e4d4 ==== 
 * signature: undefined __register FUN_0041e4d4(void)
 * body: 0041e4d4-0041e536
 */

void FUN_0041e4d4(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  if (in_stack_00000008 != 0) {
    *(undefined4 *)(in_stack_00000008 + 4) = 2;
    uVar2 = (**(code **)**(undefined4 **)(in_stack_00000004 + 0xc))();
    *(undefined4 *)(in_stack_00000008 + 8) = uVar2;
    *(undefined4 *)(in_stack_00000008 + 0xc) = extraout_EDX;
    *(undefined4 *)(in_stack_00000008 + 0x10) = 0;
    *(undefined4 *)(in_stack_00000008 + 0x14) = 0;
    *(undefined4 *)(in_stack_00000008 + 0x18) = 0;
    *(undefined4 *)(in_stack_00000008 + 0x1c) = 0;
    *(undefined4 *)(in_stack_00000008 + 0x20) = 0;
    *(undefined4 *)(in_stack_00000008 + 0x24) = 0;
    *(undefined4 *)(in_stack_00000008 + 0x2c) = 1;
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = uStack_1c;
  FUN_0041e546();
  return;
}


