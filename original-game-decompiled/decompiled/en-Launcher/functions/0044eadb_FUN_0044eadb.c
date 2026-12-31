
/* ==== FUN_0044eadb @ 0044eadb ==== 
 * signature: undefined __register FUN_0044eadb(void)
 * body: 0044eadb-0044eb0b
 */

void FUN_0044eadb(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x234) != '\0') {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0xd4))();
  }
  *in_FS_OFFSET = in_stack_00000000;
  iVar1 = **(int **)PTR_DAT_00483bc0;
  uStack00000004 = 0x44eb0b;
  (**(code **)(iVar1 + 0x18))(*(int **)PTR_DAT_00483bc0,iVar1,in_stack_00000008);
  return;
}


