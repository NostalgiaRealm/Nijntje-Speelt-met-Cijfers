
/* ==== FUN_00480034 @ 00480034 ==== 
 * signature: undefined __register FUN_00480034(void)
 * body: 00480034-00480051
 */

void FUN_00480034(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_004044d4((int *)(unaff_EBP + -8),*(undefined4 **)(unaff_ESI + 0x54),(undefined4 *)"_MouseDown"
              );
  FUN_0047fec0(unaff_EBX,*(int *)(unaff_EBP + -8),1);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00480093;
  uStack00000004 = 0x48008b;
  FUN_004041ec((int *)(unaff_EBP + -0xc),3);
  return;
}


