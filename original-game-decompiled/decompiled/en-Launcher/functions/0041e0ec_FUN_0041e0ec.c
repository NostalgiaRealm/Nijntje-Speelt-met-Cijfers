
/* ==== FUN_0041e0ec @ 0041e0ec ==== 
 * signature: undefined4 __register FUN_0041e0ec(void)
 * body: 0041e0ec-0041e13a
 */

undefined4 FUN_0041e0ec(void)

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
    uVar1 = FUN_0041e14a();
    return uVar1;
  }
  uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 0xc))
                    (*(int **)(in_stack_00000004 + 0xc),in_stack_00000008,in_stack_0000000c);
  if (in_stack_00000010 != (undefined4 *)0x0) {
    *in_stack_00000010 = uVar1;
  }
  *in_FS_OFFSET = uStack_1c;
  uVar1 = FUN_0041e14a();
  return uVar1;
}


