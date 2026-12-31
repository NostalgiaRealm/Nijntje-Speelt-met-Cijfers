
/* ==== FUN_00480003 @ 00480003 ==== 
 * signature: undefined __register FUN_00480003(undefined4 param_1, int param_2, int param_3)
 * body: 00480003-00480033
 */

void FUN_00480003(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *(byte *)(unaff_EBX + -0x2974f7b3) = *(byte *)(unaff_EBX + -0x2974f7b3) ^ (byte)param_3;
  piVar1 = FUN_00480320(unaff_EBX,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    FUN_004044d4((int *)(unaff_EBP + -4),(undefined4 *)piVar1[3],(undefined4 *)"_MouseDown");
    FUN_0047fec0(unaff_EBX,*(int *)(unaff_EBP + -4),1);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00480093;
  uStack00000004 = 0x48008b;
  FUN_004041ec((int *)(unaff_EBP + -0xc),3);
  return;
}


