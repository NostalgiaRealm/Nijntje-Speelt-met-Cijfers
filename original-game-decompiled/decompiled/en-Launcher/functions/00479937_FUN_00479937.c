
/* ==== FUN_00479937 @ 00479937 ==== 
 * signature: undefined __register FUN_00479937(void)
 * body: 00479937-00479a4a
 */

void FUN_00479937(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined *puVar1;
  
  if ((*(char *)(unaff_EBP + -0xd) == '\0') && (*(char *)(unaff_EBP + -0x49) == '\0')) {
    if (*(char *)(unaff_EBP + -0x4b) != '\0') {
      FUN_004085a8(*(uint *)(unaff_EBP + 0xc),(int *)(unaff_EBP + -0x140));
      puVar1 = &DAT_00479b1c;
      FUN_00404548((int *)(unaff_EBP + -0x13c),5);
      FUN_0042ba94(*(uint **)(unaff_EBP + -0x13c),1,4,puVar1);
      FUN_00479a4b();
      return;
    }
    if (*(char *)(unaff_EBP + -0x4a) != '\0') {
      FUN_004085a8(*(uint *)(unaff_EBP + 0xc),(int *)(unaff_EBP + -0x148));
      puVar1 = &DAT_00479b1c;
      FUN_00404548((int *)(unaff_EBP + -0x144),5);
      FUN_0042ba94(*(uint **)(unaff_EBP + -0x144),1,4,puVar1);
      FUN_00479a4b();
      return;
    }
    FUN_004085a8(*(uint *)(unaff_EBP + 0xc),(int *)(unaff_EBP + -0x150));
    puVar1 = &DAT_00479b1c;
    FUN_00404548((int *)(unaff_EBP + -0x14c),5);
    FUN_0042ba94(*(uint **)(unaff_EBP + -0x14c),1,4,puVar1);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00479ab4;
  uStack00000004 = 0x479a68;
  FUN_004041ec((int *)(unaff_EBP + -0x150),0x30);
  uStack00000004 = 0x479a75;
  FUN_004041ec((int *)(unaff_EBP + -0x80),4);
  uStack00000004 = 0x479a82;
  FUN_004041ec((int *)(unaff_EBP + -0x6c),2);
  uStack00000004 = 0x479a8f;
  FUN_004041ec((int *)(unaff_EBP + -0x58),2);
  uStack00000004 = 0x479a9c;
  FUN_004041ec((int *)(unaff_EBP + -0x48),2);
  uStack00000004 = 0x479aa4;
  FUN_004041c8((int *)(unaff_EBP + -0xc));
  uStack00000004 = 0x479aac;
  FUN_004041c8((int *)(unaff_EBP + 0x10));
  return;
}


