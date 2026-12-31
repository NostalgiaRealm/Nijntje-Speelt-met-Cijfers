
/* ==== FUN_00415a16 @ 00415a16 ==== 
 * signature: undefined __register FUN_00415a16(undefined4 param_1, uint param_2, char * param_3)
 * body: 00415a16-00415a17
 */

/* WARNING: Instruction at (ram,0x00415a8c) overlaps instruction at (ram,0x00415a89)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00415a8c) */

void FUN_00415a16(undefined4 param_1,uint param_2,char *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  char cVar6;
  char cVar7;
  int iVar4;
  byte *pbVar5;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  int unaff_EBX;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar12;
  char in_CF;
  
  bVar2 = ((char)param_1 + -0x5a) - in_CF;
  pbVar5 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar2);
  *unaff_ESI = *unaff_ESI + (char)param_3 + '\x01';
  uVar10 = param_2 | *(uint *)(unaff_EBX + 0x74 + param_2 * 2);
  pcVar9 = unaff_ESI + 1;
  out(*unaff_ESI,(short)uVar10);
  cVar3 = (char)uVar10;
  pcVar12 = unaff_EDI;
  if (param_3 != (char *)0x0) {
    pcVar12 = unaff_EDI + 4;
    uVar1 = in((short)uVar10);
    *(undefined4 *)unaff_EDI = uVar1;
    *pbVar5 = *pbVar5 | bVar2;
    *pbVar5 = *pbVar5 + bVar2;
    *(byte **)pbVar5 = pbVar5 + *(int *)pbVar5;
    *pbVar5 = *pbVar5 + bVar2;
    *(char *)(uVar10 + 0x41) = (char)unaff_EBX;
    unaff_EBX = *(int *)(pbVar5 + 4);
    pcVar8 = param_3 + 2;
    pcVar8[unaff_EBX * 2] = pcVar8[unaff_EBX * 2] + (char)pcVar8;
    param_3 = param_3 + 3;
    iVar4 = CONCAT22((short)((uint)&stack0x00000001 >> 0x10),
                     CONCAT11((char)((uint)&stack0x00000001 >> 8) + (char)param_3,
                              (char)&stack0x00000001)) + 1;
    iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar3) + 1;
    iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                     CONCAT11((char)((uint)iVar4 >> 8) + cVar3,(char)iVar4)) + 1;
    pcVar8 = (char *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + (char)param_3) + 1);
    *pcVar8 = *pcVar8 + cVar3;
    (pbVar5 + 8)[(int)pcVar9] = (pbVar5 + 8)[(int)pcVar9] + (char)((uint)param_3 >> 8);
    iVar4 = ((uint)pcVar8 ^ 0x40) + 1;
    *(undefined4 *)param_3 = *(undefined4 *)(pbVar5 + 8);
    pbVar5 = (byte *)(int)CONCAT11((char)((uint)iVar4 >> 8) + (char)((uint)unaff_EBX >> 8),
                                   (char)iVar4);
    *param_3 = *param_3 + -0x30;
  }
  *pcVar12 = *pcVar9;
  cVar11 = (char)unaff_EBX;
  cVar6 = (char)((uint)pbVar5 >> 8) + cVar11;
  pcVar8 = (char *)CONCAT22((short)((uint)pbVar5 >> 0x10),CONCAT11(cVar6,(char)pbVar5));
  cVar7 = (char)(uVar10 >> 8);
  cVar3 = cVar3 + cVar11 + cVar7;
  iVar4 = CONCAT31((int3)(uVar10 >> 8),cVar3);
  pcVar12[(int)pcVar8 * 4 + -0x6babffbe] = pcVar12[(int)pcVar8 * 4 + -0x6babffbe] + cVar7;
  pcVar8[-0x7bffbe6c] = pcVar8[-0x7bffbe6c] + cVar7;
  unaff_ESI[(int)(param_3 + 6) * 4 + 0x43] = unaff_ESI[(int)(param_3 + 6) * 4 + 0x43] + cVar7;
  unaff_ESI[iVar4 * 4 + 2] = unaff_ESI[iVar4 * 4 + 2] + cVar7;
  pcVar8[-0x70] = pcVar8[-0x70] + cVar11;
  pcVar9 = param_3 + 9;
  pcVar8[iVar4 * 4 + 0x41] = pcVar8[iVar4 * 4 + 0x41] + cVar6;
  *pcVar8 = *pcVar8 + cVar3;
  *(undefined4 *)pcVar9 = *(undefined4 *)pcVar9;
  param_3[-0x66] = param_3[-0x66] + (char)pcVar9;
  pcVar8[iVar4 * 4 + -0x789fffbd] =
       pcVar8[iVar4 * 4 + -0x789fffbd] + (char)((uint)(pcVar8 + 2) >> 8);
  pcVar9 = (char *)(unaff_EBX + iVar4 * 4);
  cVar3 = (char)((uint)unaff_EBX >> 8);
  *pcVar9 = *pcVar9 + cVar3;
  param_3[-0x6e] = param_3[-0x6e] + (char)((uint)(pcVar8 + 4) >> 8);
  pcVar9 = (char *)(iVar4 + (int)(pcVar8 + 5) * 4);
  *pcVar9 = *pcVar9 + cVar3;
  param_3[-100] = param_3[-100] + cVar3;
  param_3[-0x5fffbe64] = param_3[-0x5fffbe64] + (char)pbVar5 + '\a';
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


