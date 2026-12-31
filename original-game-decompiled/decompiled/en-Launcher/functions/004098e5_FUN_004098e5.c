
/* ==== FUN_004098e5 @ 004098e5 ==== 
 * signature: undefined __register FUN_004098e5(void)
 * body: 004098e5-00409940
 */

void FUN_004098e5(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  char *unaff_ESI;
  char *pcVar4;
  char *unaff_EDI;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  
  bVar7 = 0;
  FUN_004098db();
  iVar2 = (int)*(short *)(unaff_EBP + -0x2c);
  bVar1 = false;
  if ((*(int *)(unaff_EBP + 0xc) < iVar2) || (iVar2 < -3)) {
    iVar2 = 1;
    bVar1 = true;
LAB_00409918:
    do {
      pcVar4 = unaff_ESI + (uint)bVar7 * -2 + 1;
      if (*unaff_ESI == '\0') goto code_r0x00409936;
      pcVar5 = unaff_EDI + (uint)bVar7 * -2 + 1;
      *unaff_EDI = *unaff_ESI;
      iVar2 = iVar2 + -1;
      unaff_ESI = pcVar4;
      unaff_EDI = pcVar5;
    } while (iVar2 != 0);
    unaff_ESI = pcVar4 + (uint)bVar7 * -2 + 1;
    if (*pcVar4 == '\0') goto LAB_00409938;
    pcVar6 = pcVar5 + (uint)bVar7 * -4 + 2;
    *(ushort *)pcVar5 = CONCAT11(*pcVar4,*(undefined1 *)(unaff_EBP + -5));
  }
  else {
    if (0 < iVar2) goto LAB_00409918;
    *unaff_EDI = '0';
    if (*unaff_ESI == '\0') {
      return;
    }
    unaff_EDI[(uint)bVar7 * -2 + 1] = *(char *)(unaff_EBP + -5);
    pcVar6 = unaff_EDI + (uint)bVar7 * -2 + 1 + (uint)bVar7 * -2 + 1;
    for (iVar2 = -iVar2; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + (uint)bVar7 * -2 + 1;
    }
  }
  while( true ) {
    if (*unaff_ESI == '\0') break;
    *pcVar6 = *unaff_ESI;
    unaff_ESI = unaff_ESI + (uint)bVar7 * -2 + 1;
    pcVar6 = pcVar6 + (uint)bVar7 * -2 + 1;
  }
LAB_00409938:
  if (!bVar1) {
    return;
  }
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (4 < uVar3) {
    uVar3 = 0;
  }
  FUN_00409798(0x45,(int)*(short *)(unaff_EBP + -0x2c) - 1,uVar3);
  return;
code_r0x00409936:
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *unaff_EDI = '0';
    unaff_EDI = unaff_EDI + (uint)bVar7 * -2 + 1;
  }
  goto LAB_00409938;
}


