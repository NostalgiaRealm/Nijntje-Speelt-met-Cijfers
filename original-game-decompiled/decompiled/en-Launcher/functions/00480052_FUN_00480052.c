
/* ==== FUN_00480052 @ 00480052 ==== 
 * signature: undefined __register FUN_00480052(void)
 * body: 00480052-0048008b
 */

void FUN_00480052(void)

{
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_004044d4((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBX + 0x310),
               (undefined4 *)"_MouseDown");
  FUN_0047fec0(unaff_EBX,*(int *)(unaff_EBP + -0xc),1);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00480093;
  uStack00000004 = 0x48008b;
  FUN_004041ec((int *)(unaff_EBP + -0xc),3);
  return;
}


