
/* ==== FUN_004099e2 @ 004099e2 ==== 
 * signature: undefined __register FUN_004099e2(void)
 * body: 004099e2-00409a35
 */

void FUN_004099e2(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar6;
  
  bVar6 = 0;
  bVar4 = *(byte *)(unaff_EBP + -0xd);
  uVar2 = 3;
  if (*(char *)(unaff_EBP + -0x2a) != '\0') {
    bVar4 = *(byte *)(unaff_EBP + -0xe);
    uVar2 = 0x40f;
  }
  if ((byte)uVar2 < bVar4) {
    bVar4 = (byte)uVar2;
  }
  pcVar5 = &UNK_00409a45 +
           *(int *)(unaff_EBP + -0x14) + (uint)(byte)(bVar4 + (char)((ushort)uVar2 >> 8)) * 5;
  iVar3 = 5;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '@') {
      return;
    }
    if (cVar1 == '$') {
      FUN_00409a36();
    }
    else if (cVar1 == '*') {
      FUN_0040997d();
    }
    else {
      *unaff_EDI = cVar1;
      unaff_EDI = unaff_EDI + (uint)bVar6 * -2 + 1;
    }
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


