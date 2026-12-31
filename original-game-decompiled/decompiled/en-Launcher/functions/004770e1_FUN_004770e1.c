
/* ==== FUN_004770e1 @ 004770e1 ==== 
 * signature: undefined __register FUN_004770e1(void)
 * body: 004770e1-0047715f
 */

void FUN_004770e1(void)

{
  char cVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  
  FUN_004045d4(*(uint **)(unaff_EBP + -8),(uint *)&DAT_00477208);
  if ((!(bool)in_ZF) && (*(char *)(*(int *)(unaff_EBP + -4) + 0x10) == '\0')) {
    pcStack_8 = thunk_FUN_00403918;
    uStack_c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_c;
    iVar2 = FUN_00475cd4((int *)&PTR_FUN_00475cb4,'\x01',*(undefined4 **)(unaff_EBP + -8));
    *(int *)(*(int *)(unaff_EBP + -4) + 0x14) = iVar2;
    cVar1 = FUN_00475df0(iVar2);
    if (cVar1 == '\0') {
      pcStack_14 = thunk_FUN_00403bcc;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      FUN_00403478(*(int **)(*(int *)(unaff_EBP + -4) + 0x14));
      *in_FS_OFFSET = uStack_18;
      *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x14) = 0;
      return;
    }
    *in_FS_OFFSET = uStack_c;
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004771e0;
  uStack00000004 = 0x4771d8;
  FUN_004041ec((int *)(unaff_EBP + -0x18),5);
  return;
}


