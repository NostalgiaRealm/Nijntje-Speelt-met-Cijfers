
/* ==== thunk_FUN_0040b41e @ 0040b41a ==== 
 * signature: undefined __register thunk_FUN_0040b41e(void)
 * body: 0040b41a-0040b41b
 * thunk to: FUN_0040b41e
 */

void thunk_FUN_0040b41e(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  int *piVar4;
  
  do {
    while( true ) {
      iVar2 = FUN_00404488(unaff_ESI);
      if ((iVar2 < *unaff_EBX) || (*(char *)(unaff_ESI + -1 + *unaff_EBX) == ' ')) break;
      *unaff_EBX = *unaff_EBX + 1;
    }
    FUN_0040aef0(unaff_ESI,unaff_EBX);
    iVar2 = FUN_00404488(unaff_ESI);
    if (iVar2 < *unaff_EBX) break;
    piVar4 = (int *)(unaff_EBP + -0x24);
    uVar3 = FUN_00404488((int)DAT_0048469c);
    FUN_004046e8(unaff_ESI,*unaff_EBX,uVar3,piVar4);
    iVar2 = FUN_00408438(DAT_0048469c,*(undefined **)(unaff_EBP + -0x24));
    if (iVar2 == 0) break;
    piVar4 = (int *)(unaff_EBP + -0x28);
    uVar3 = FUN_00404488((int)DAT_004846a0);
    FUN_004046e8(unaff_ESI,*unaff_EBX,uVar3,piVar4);
    iVar2 = FUN_00408438(DAT_004846a0,*(undefined **)(unaff_EBP + -0x28));
  } while (iVar2 != 0);
  uVar1 = FUN_0040a068(unaff_EDI,*(ushort *)(unaff_EBP + -0x12),*(ushort *)(unaff_EBP + -0x14),
                       *(double **)(unaff_EBP + -8));
  *(undefined1 *)(unaff_EBP + -9) = uVar1;
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040b4d2;
  uStack00000004 = 0x40b4ca;
  FUN_004041ec((int *)(unaff_EBP + -0x28),4);
  return;
}


