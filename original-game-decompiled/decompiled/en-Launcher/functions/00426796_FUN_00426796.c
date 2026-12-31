
/* ==== FUN_00426796 @ 00426796 ==== 
 * signature: undefined __register FUN_00426796(void)
 * body: 00426796-004267ba
 */

void FUN_00426796(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0042683a;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_004026fc(*(int *)(unaff_EBP + -0x14));
  return;
}


