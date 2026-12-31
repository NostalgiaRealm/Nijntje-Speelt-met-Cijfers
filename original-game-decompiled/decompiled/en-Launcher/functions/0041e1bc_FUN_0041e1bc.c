
/* ==== FUN_0041e1bc @ 0041e1bc ==== 
 * signature: undefined __register FUN_0041e1bc(void)
 * body: 0041e1bc-0041e225
 */

void FUN_0041e1bc(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_00000010;
  int *in_stack_00000014;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403918;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((-1 < in_stack_00000010) && (in_stack_00000010 < 3)) {
    iVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 0x14))
                      (*(int **)(in_stack_00000004 + 0xc),in_stack_00000008,in_stack_00000010);
    if (in_stack_00000014 != (int *)0x0) {
      *in_stack_00000014 = iVar1;
      in_stack_00000014[1] = iVar1 >> 0x1f;
    }
    *in_FS_OFFSET = uStack_24;
    FUN_0041e235();
    return;
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0041e235();
  return;
}


