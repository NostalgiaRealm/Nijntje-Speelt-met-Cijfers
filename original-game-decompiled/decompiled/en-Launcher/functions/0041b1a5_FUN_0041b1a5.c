
/* ==== FUN_0041b1a5 @ 0041b1a5 ==== 
 * signature: undefined __register FUN_0041b1a5(void)
 * body: 0041b1a5-0041b1b9
 */

void FUN_0041b1a5(void)

{
  ushort *puVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  puVar1 = (ushort *)(*(int *)(*(int *)(unaff_EBP + 8) + -0x14) + 0x1c);
  *puVar1 = *puVar1 | 1;
  *in_FS_OFFSET = in_stack_00000000;
  FUN_0041b1dd();
  return;
}


