
/* ==== FUN_0041663d @ 0041663d ==== 
 * signature: byte * __register FUN_0041663d(char * param_1, byte * param_2, int param_3)
 * body: 0041663d-0041663f
 */

/* WARNING: Instruction at (ram,0x00416680) overlaps instruction at (ram,0x0041667f)
    */
/* WARNING: Removing unreachable block (ram,0x004166ee) */
/* WARNING: Removing unreachable block (ram,0x004166f0) */
/* WARNING: Removing unreachable block (ram,0x00416680) */

byte * FUN_0041663d(char *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  byte bVar10;
  short sVar11;
  byte *pbVar12;
  undefined1 *unaff_EBP;
  byte *pbVar13;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_FS;
  byte *pbStack_8;
  byte *pbVar14;
  
  *(undefined2 *)(unaff_ESI + 0x41) = in_FS;
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  cVar9 = (char)param_3;
  *(char *)(unaff_ESI + 0x140041) = *(char *)(unaff_ESI + 0x140041) + cVar9;
  *param_1 = *param_1 + cVar2;
  iVar4 = CONCAT31((int3)((uint)param_1 >> 8),0x10) + 1;
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 * '\x02') + 1;
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((char)((uint)iVar4 >> 8) + cVar9,(char)iVar4)) + 1;
  cVar2 = (char)param_2;
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar2) + 1;
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((char)((uint)iVar4 >> 8) + cVar2,(char)iVar4)) + 1;
  pcVar5 = (char *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar9) + 1);
  *pcVar5 = *pcVar5 + cVar2;
  (&stack0x00000000)[unaff_ESI] = (&stack0x00000000)[unaff_ESI] + (char)((uint)param_3 >> 8);
  pbVar6 = (byte *)(((uint)pcVar5 ^ 0x40) + 1);
  pcVar5 = (char *)(((uint)pcVar5 ^ 0x40) + 0x69);
  *pcVar5 = *pcVar5 + cVar9;
  pbVar12 = (byte *)(param_3 + 1);
  bVar1 = *pbVar12;
  *pbVar12 = *pbVar12 + (byte)pbVar12;
  pbStack_8 = param_2;
  pbVar13 = pbVar6;
  pbVar14 = param_2;
  if ((!CARRY1(bVar1,(byte)pbVar12)) &&
     (pbVar13 = pbStack_8, pbVar14 = (byte *)register0x00000010, unaff_EDI == -1)) {
    cVar3 = in(0x66);
    pcVar5 = (char *)CONCAT31((int3)((uint)pbVar6 >> 8),cVar3);
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    cVar9 = (char)((uint)pbVar6 >> 8) * '\x02';
    pcVar5 = (char *)CONCAT22((short)((uint)pbVar6 >> 0x10),CONCAT11(cVar9,cVar3));
    sVar11 = (short)(param_3 + 2) + 1;
    *(char *)((int)pcVar5 * 2) = *(char *)((int)pcVar5 * 2) + cVar9;
    *pcVar5 = *pcVar5 + cVar3;
    iVar4 = CONCAT31((int3)((uint)pcVar5 >> 8),0x10) + 1;
    iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 * '\x02') + 1;
    iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                     CONCAT11((char)((uint)iVar4 >> 8) + (char)sVar11,(char)iVar4)) + 1;
    iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar2) + 1;
    iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                     CONCAT11((char)((uint)iVar4 >> 8) + cVar2,(char)iVar4)) + 1;
    pcVar5 = (char *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + (char)sVar11) + 1);
    *pcVar5 = *pcVar5 + cVar2;
    *(char *)((int)&pbStack_8 + unaff_ESI) =
         *(char *)((int)&pbStack_8 + unaff_ESI) + (char)((ushort)sVar11 >> 8);
    pcVar5 = (char *)(((uint)pcVar5 ^ 0x40) + 0x6c);
    *pcVar5 = *pcVar5 + (char)((uint)param_2 >> 8);
    iVar4 = CONCAT22((short)((uint)(param_3 + 2) >> 0x10),sVar11) + 1;
    bVar1 = *param_2;
    bVar10 = (byte)iVar4;
    *param_2 = *param_2 + bVar10;
    if (CARRY1(bVar1,bVar10)) {
      unaff_EBP = &stack0xffffffec;
    }
    else {
      in((short)param_2);
    }
    *(int *)(unaff_EBP + -4) = iVar4;
    iVar4 = *(int *)(unaff_EBP + 8);
    if (param_2 == (byte *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_004166fc((int)param_2,iVar4);
    }
    if (*(int *)(unaff_EBP + -4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004166fc(*(int *)(unaff_EBP + -4),iVar4);
    }
    if (iVar7 == 0) {
      if (iVar4 == 0) {
        param_2 = (byte *)0x0;
      }
      else {
        param_2 = *(byte **)(unaff_EBP + -4);
      }
    }
    else if ((iVar4 != 0) && (uVar8 = thunk_FUN_004036a8(iVar7,iVar4), (char)uVar8 == '\0')) {
      param_2 = *(byte **)(unaff_EBP + -4);
    }
    return param_2;
  }
  pbStack_8 = pbVar13;
  pbVar13 = (byte *)0x0;
  iVar4 = *(int *)(*(int *)(pbStack_8 + 0xc) + 8);
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      pbVar6 = (byte *)FUN_00417a10(*(undefined4 **)(pbStack_8 + 0xc),iVar7);
      uVar8 = thunk_FUN_004036a8((int)pbVar14,(int)pbVar6);
      if (((char)uVar8 != '\0') &&
         ((pbVar13 == (byte *)0x0 ||
          (uVar8 = thunk_FUN_004036a8((int)pbVar6,(int)pbVar13), (char)uVar8 != '\0')))) {
        pbVar13 = pbVar6;
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return pbVar13;
}


