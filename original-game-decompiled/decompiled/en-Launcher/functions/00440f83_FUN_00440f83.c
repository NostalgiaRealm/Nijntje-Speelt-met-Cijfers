
/* ==== FUN_00440f83 @ 00440f83 ==== 
 * signature: undefined __register FUN_00440f83(void)
 * body: 00440f83-00440fcc
 */

void FUN_00440f83(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))
            (*(int **)(unaff_EBP + -4),*(int *)(unaff_EBP + -8) + 0x68,4);
  FUN_00440dd8(*(int *)(*(int *)(unaff_EBP + -8) + 100),0,extraout_ECX,unaff_EBP);
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))(*(int **)(unaff_EBP + -4),&DAT_00482bf4,4);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00440fd4;
  uStack00000004 = 0x440fcc;
  FUN_004041c8((int *)(unaff_EBP + -0x14));
  return;
}


