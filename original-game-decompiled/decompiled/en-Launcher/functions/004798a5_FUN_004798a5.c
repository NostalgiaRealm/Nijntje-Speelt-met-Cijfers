
/* ==== FUN_004798a5 @ 004798a5 ==== 
 * signature: undefined __register FUN_004798a5(void)
 * body: 004798a5-004798aa;004798b5-0047992f
 */

void FUN_004798a5(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  bool bVar2;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *(undefined1 *)(unaff_EBP + -0xd) = 1;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f48);
  if ((bool)in_ZF) {
    FUN_0047d324(*(int *)(unaff_EBP + -8));
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CLEAR");
  if ((bool)in_ZF) {
    FUN_0047d1c8(*(int *)(unaff_EBP + -8));
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  uVar1 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&DAT_00476424);
  bVar2 = (char)uVar1 == '\0';
  if (!bVar2) {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LAUNCH");
    if (bVar2) {
      FUN_0047e08c(*(int *)(unaff_EBP + -8));
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00479937;
  uStack00000004 = 0x47992f;
  FUN_00403478(*(int **)(unaff_EBP + -0x18));
  return;
}


