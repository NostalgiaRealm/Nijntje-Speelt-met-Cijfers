
/* ==== FUN_0044cfc0 @ 0044cfc0 ==== 
 * signature: undefined __register FUN_0044cfc0(byte * param_1, int * param_2, char * param_3)
 * body: 0044cfc0-0044cfc0
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0044cfc0(byte *param_1,int *param_2,char *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  short sVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  byte *pbVar10;
  int iVar12;
  char *pcVar13;
  undefined3 uVar15;
  char *pcVar16;
  ushort *puVar17;
  char cVar18;
  undefined2 uVar19;
  byte bVar20;
  int unaff_EBX;
  int iVar21;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_CS;
  bool bVar22;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char cStack_3;
  char acStack_2 [2];
  int *piVar11;
  char *pcVar14;
  
  cStack_3 = (char)((ushort)in_CS >> 8);
  puVar2 = (uint *)(param_1 + (int)param_3 * 2 + 0x69);
  bVar22 = false;
  *puVar2 = *puVar2 | (uint)param_2;
  pcVar14 = unaff_ESI + 1;
  uVar19 = SUB42(param_2,0);
  out(*unaff_ESI,uVar19);
  cVar9 = (char)unaff_EBX;
  bVar20 = (byte)((uint)unaff_EBX >> 8);
  piVar11 = param_2;
  if (*puVar2 != 0) {
    out(*pcVar14,uVar19);
    pcVar14 = unaff_ESI + 4;
    out(*(undefined2 *)(unaff_ESI + 2),uVar19);
    pbVar10 = param_1 + 1;
    cVar4 = (char)pbVar10;
    *pbVar10 = *pbVar10 + cVar4;
    *param_3 = *param_3 + cVar4;
    *pbVar10 = *pbVar10 + cVar4;
    (param_1 + 0x380041)[(int)param_2] = (param_1 + 0x380041)[(int)param_2] + (char)param_2;
    *pbVar10 = *pbVar10 + cVar4;
    cVar4 = cVar4 - (char)param_2;
    piVar11 = (int *)CONCAT31((int3)((uint)pbVar10 >> 8),cVar4);
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)(piVar11 + -0xc) = (char)piVar11[-0xc] + cVar9;
    *(char *)(piVar11 + (int)param_2 * 2 + 0x11) =
         (char)piVar11[(int)param_2 * 2 + 0x11] + (char)((uint)pbVar10 >> 8);
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    pbVar10 = (byte *)((int)param_2 * 2 + 0x40);
    *pbVar10 = *pbVar10 << 1 | (char)*pbVar10 < '\0';
    *param_2 = *param_2 + (int)param_2;
    uVar5 = in(0xdc);
    param_3 = param_3 + 1;
    param_1 = (byte *)(CONCAT22((short)((uint)param_2 >> 0x10),
                                CONCAT11((char)((uint)param_2 >> 8) + cVar9 + (char)param_3,uVar5))
                      + 1);
    bVar22 = CARRY1(*param_1,bVar20);
    *param_1 = *param_1 + bVar20;
  }
  pcVar16 = param_3 + 1;
  cVar18 = (char)piVar11;
  iVar12 = CONCAT22((short)((uint)param_1 >> 0x10),
                    CONCAT11((char)((uint)param_1 >> 8) + cVar18,-bVar22)) + 1;
  pcVar13 = (char *)(CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + (char)pcVar16) + 1);
  *pcVar13 = *pcVar13 + cVar18;
  acStack_2[(int)pcVar14] = acStack_2[(int)pcVar14] + (char)((uint)pcVar16 >> 8);
  iVar12 = ((uint)pcVar13 ^ 0x40) + 1;
  pcVar14[(int)pcVar16 * 2] = pcVar14[(int)pcVar16 * 2] + (char)((uint)iVar12 >> 8);
  pcVar13 = (char *)(((uint)pcVar13 ^ 0x40) + 0xec004181);
  *pcVar13 = *pcVar13 + cVar9;
  cVar6 = in(0xd9);
  bVar7 = cVar6 - 0x23;
  pbVar10 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)iVar12 >> 0x10),
                                             CONCAT11((byte)iVar12 / 0xd9 + (char)param_3 + '\x03' +
                                                      cVar9,cVar6)) >> 8),bVar7);
  *pbVar10 = *pbVar10 + bVar20;
  *pcVar14 = *pcVar14 + (char)(param_3 + 5);
  *pbVar10 = *pbVar10 + bVar7;
  *pbVar10 = *pbVar10 + bVar7;
  *pcVar14 = *pcVar14 + bVar7;
  *pbVar10 = *pbVar10 + bVar7;
  (pbVar10 + 0x380040)[(int)piVar11] = (pbVar10 + 0x380040)[(int)piVar11] + cVar18;
  bVar20 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar7;
  bVar8 = (byte)&cStack_3;
  bVar20 = cStack_3 + bVar8 + CARRY1(bVar20,bVar7);
  cVar4 = bVar20 + bVar8;
  *(uint *)(pbVar10 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar20,bVar8) * 0x800 | (uint)(in_IF & 1) * 0x200
       | (uint)(in_TF & 1) * 0x100 | (uint)(cVar4 < '\0') * 0x80 | (uint)(cVar4 == '\0') * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar4) & 1U) == 0) * 4 |
       (uint)CARRY1(bVar20,bVar8) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  *piVar11 = (int)&cStack_3;
  cVar6 = cVar6 + -0x28;
  (&stack0x0050003d)[(int)piVar11] = (&stack0x0050003d)[(int)piVar11] + cVar18;
  cStack_3 = cVar4 + bVar8 + bVar8;
  pbVar10[-5] = pbVar10[-5] + cVar6 + CARRY1(cVar4 + bVar8,bVar8);
  pbVar10[-5] = pbVar10[-5] + cVar6;
  (pbVar10 + 0x8c003b)[(int)piVar11] = (pbVar10 + 0x8c003b)[(int)piVar11] + cVar18;
  pbVar10[-5] = pbVar10[-5] + cVar6;
  uVar15 = (undefined3)((uint)(pbVar10 + -5) >> 8);
  if (SCARRY4((int)(param_3 + 5),1)) {
                    /* WARNING: Could not recover jumptable at 0x0044d108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)piVar11 + 0x37))();
    return;
  }
  uVar5 = in((short)piVar11);
  *unaff_EDI = uVar5;
  iVar21 = *(int *)(unaff_EBX + 0x61) * 0x6e6f6974;
  unaff_EDI[1] = *pcVar14;
  pbVar1 = (byte *)(((uint)(pbVar10 + -5) | 0x54) * 2 + 7);
  *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
  puVar17 = (ushort *)(param_3 + 7);
  if (SCARRY4((int)(param_3 + 6),1)) {
    *(undefined2 *)(iVar21 + -4) = in_CS;
    *(undefined4 *)(iVar21 + -8) = 0x44d11d;
    (*(code *)(pcVar14 + 0x5c))();
    return;
  }
  uVar5 = in((short)piVar11);
  unaff_EDI[2] = uVar5;
  cVar9 = (((byte)((uint)(pbVar10 + -5) | 0x54) | 0x54) - cVar18) + cVar9;
  pcVar14 = (char *)CONCAT31(uVar15,cVar9);
  sVar3 = ((ushort)pcVar14 & 3) - (*puVar17 & 3);
  *puVar17 = *puVar17 + (ushort)(0 < sVar3) * sVar3;
  param_3[0x482d2b] =
       param_3[0x482d2b] + (char)((uint)(CONCAT31(uVar15,cVar9 + *pcVar14) + 0x6d726f46) >> 8);
  return;
}


