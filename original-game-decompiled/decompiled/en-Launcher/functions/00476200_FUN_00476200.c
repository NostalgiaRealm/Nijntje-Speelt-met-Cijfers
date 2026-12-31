
/* ==== FUN_00476200 @ 00476200 ==== 
 * signature: undefined __register FUN_00476200(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint * param_9, uint * param_10, uint * param_11, undefined2 param_12, uint * param_13, uint * param_14, uint * param_15, char * param_16)
 * body: 00476200-0047621b
 */

/* WARNING: Instruction at (ram,0x00476501) overlaps instruction at (ram,0x00476500)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00476219) */
/* WARNING: Removing unreachable block (ram,0x00476289) */
/* WARNING: Removing unreachable block (ram,0x0047628d) */
/* WARNING: Removing unreachable block (ram,0x004762f6) */
/* WARNING: Removing unreachable block (ram,0x00476367) */
/* WARNING: Removing unreachable block (ram,0x004761ac) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00476200(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint *param_8,uint *param_9,uint *param_10,
                 uint *param_11,undefined2 param_12,uint *param_13,uint *param_14,uint *param_15,
                 char *param_16)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 *puVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  char *pcVar12;
  undefined3 uVar20;
  char *pcVar13;
  char *pcVar14;
  undefined2 uVar21;
  char *pcVar15;
  uint **ppuVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint *puVar22;
  byte bVar23;
  char cVar24;
  undefined2 uVar25;
  undefined4 uVar26;
  uint *unaff_EBX;
  int iVar27;
  undefined1 *unaff_EBP;
  undefined1 *puVar28;
  char *unaff_ESI;
  uint *unaff_EDI;
  ushort *puVar29;
  undefined2 in_CS;
  undefined4 *in_FS_OFFSET;
  bool bVar30;
  bool bVar31;
  undefined4 uStack_4;
  
  uStack_4 = CONCAT22(uStack_4._2_2_,in_CS);
  cVar4 = (char)param_1;
  *(char *)param_1 = (char)*param_1 + cVar4;
  *(char *)param_1 = (char)*param_1 + cVar4;
  *(char *)param_3 = (char)*param_3 + cVar4;
  *(char *)param_1 = (char)*param_1 + cVar4;
  bVar23 = (byte)param_2;
  *(char *)((int)(param_1 + 0x30010) + (int)param_2) =
       *(char *)((int)(param_1 + 0x30010) + (int)param_2) + bVar23;
  *(char *)param_1 = (char)*param_1 + cVar4;
  pbVar18 = (byte *)((int)param_1 + (int)param_3 * 2 + 0x6f);
  *pbVar18 = *pbVar18 | bVar23;
  cVar7 = (char)((uint)param_2 >> 8);
  cVar6 = (char)param_3;
  if (*pbVar18 != 0) {
    uStack_4 = 0x4762;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    cVar24 = (char)((uint)param_3 >> 8);
    *(char *)((int)param_2 + 0x47) = *(char *)((int)param_2 + 0x47) + cVar24;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    *(char *)param_1 = (char)*param_1 + cVar4;
    unaff_ESI[0x62] = unaff_ESI[0x62] + (char)((uint)unaff_EBX >> 8);
    *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (char)unaff_EBX;
    *(char *)param_1 = (char)*param_1 + cVar4;
    unaff_EBX = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x46,(char)unaff_EBX));
    iVar11 = CONCAT31((int3)((uint)param_1 >> 8),cVar4 * '\x02') + 1;
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                      CONCAT11((char)((uint)iVar11 >> 8) + cVar6,(char)iVar11)) + 1;
    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + bVar23) + 1;
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                      CONCAT11((char)((uint)iVar11 >> 8) + bVar23,(char)iVar11)) + 1;
    pcVar12 = (char *)(CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + cVar6) + 1);
    *pcVar12 = *pcVar12 + bVar23;
    *(char *)((int)&uStack_4 + (int)unaff_ESI) = *(char *)((int)&uStack_4 + (int)unaff_ESI) + cVar24
    ;
    iVar11 = ((uint)pcVar12 ^ 0x40) + 1;
    pcVar12 = (char *)(((uint)pcVar12 ^ 0x40) + 0x28);
    *pcVar12 = *pcVar12 + (char)iVar11;
    param_1 = (uint *)CONCAT22((short)((uint)iVar11 >> 0x10),
                               CONCAT11((char)((uint)iVar11 >> 8) + cVar7,(char)iVar11));
    unaff_EDI = (uint *)((int)unaff_EDI + 3);
  }
  *unaff_ESI = *unaff_ESI + cVar6;
  bVar5 = (byte)param_1;
  *(byte *)param_1 = (byte)*param_1 + bVar5;
  *(byte *)param_1 = (byte)*param_1 + bVar5;
  *(byte *)param_3 = (char)*param_3 + bVar5;
  *(byte *)param_1 = (byte)*param_1 + bVar5;
  *(byte *)((int)(param_1 + 0x60010) + (int)param_2) =
       *(byte *)((int)(param_1 + 0x60010) + (int)param_2) + bVar23;
  bVar30 = CARRY1((byte)*param_1,bVar5);
  *(byte *)param_1 = (byte)*param_1 + bVar5;
  pbVar18 = (byte *)((int)unaff_EBX + (int)param_2 * 2 + 99);
  bVar9 = *pbVar18;
  bVar8 = *pbVar18;
  bVar10 = *pbVar18 + bVar23;
  *pbVar18 = bVar10 + bVar30;
  uVar25 = SUB42(param_2,0);
  cVar4 = (char)((uint)unaff_EBX >> 8);
  if (CARRY1(bVar9,bVar23) || CARRY1(bVar10,bVar30)) {
    *(byte *)param_1 = (byte)*param_1 + bVar23;
    *(byte *)param_1 = (byte)*param_1 + bVar5;
    cRam72635354 = cRam72635354 + cVar6;
    pcVar12 = unaff_ESI;
code_r0x004762f7:
    unaff_ESI = pcVar12 + 4;
    out(*(undefined4 *)pcVar12,uVar25);
    puVar28 = (undefined1 *)((int)unaff_EDI + 1);
    uVar1 = in(uVar25);
    *(undefined1 *)unaff_EDI = uVar1;
    unaff_EDI = (uint *)((int)unaff_EDI + 2);
    uVar1 = in(uVar25);
    *puVar28 = uVar1;
  }
  else if (SCARRY1(bVar8,bVar23) == SCARRY1(bVar10,bVar30)) {
    puVar22 = (uint *)((int)param_3 + 1);
    out(*unaff_ESI,uVar25);
    unaff_EBP = (undefined1 *)(*(int *)(unaff_EBP + 0x61) * 0x6e6f6974);
    *(byte *)param_1 = (byte)*param_1 + bVar5;
    *(byte *)param_1 = (byte)*param_1 + bVar5;
    *(byte *)param_1 = (byte)*param_1 + bVar5;
    *(byte *)param_1 = (byte)*param_1 + bVar5;
    uVar20 = (undefined3)((uint)param_1 >> 8);
    bVar5 = bVar5 + (char)((uint)param_1 >> 8);
    pbVar18 = (byte *)CONCAT31(uVar20,bVar5);
    *pbVar18 = *pbVar18 + bVar5;
    *pbVar18 = *pbVar18 + bVar5;
    *pbVar18 = *pbVar18 + bVar5;
    *pbVar18 = *pbVar18 + bVar5;
    *pbVar18 = *pbVar18 + bVar5;
    *pbVar18 = *pbVar18 + bVar5;
    *pbVar18 = *pbVar18 + bVar5;
    bVar8 = *pbVar18;
    *pbVar18 = *pbVar18 + bVar5;
    cVar6 = bVar5 + CARRY1(bVar8,bVar5);
    pcVar12 = (char *)CONCAT31(uVar20,cVar6);
    *pcVar12 = *pcVar12 + cVar6;
    iVar11 = CONCAT31(uVar20,0x10) + 1;
    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 * '\x02') + 1;
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                      CONCAT11((char)((uint)iVar11 >> 8) + (char)puVar22,(char)iVar11)) + 1;
    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + bVar23) + 1;
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                      CONCAT11((char)((uint)iVar11 >> 8) + bVar23,(char)iVar11)) + 1;
    pcVar13 = (char *)(CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + (char)puVar22) + 1);
    *pcVar13 = *pcVar13 + bVar23;
    pcVar12 = (char *)((int)&param_10 + (int)(unaff_ESI + 1));
    *pcVar12 = *pcVar12 + (char)((uint)puVar22 >> 8);
    pcVar14 = (char *)(((uint)pcVar13 ^ 0x40) + 1);
    *(char *)(param_3 + (int)param_2 * 2 + 0x12) = (char)param_3[(int)param_2 * 2 + 0x12] + cVar4;
    *pcVar14 = *pcVar14 + cVar7;
    *unaff_EDI = *unaff_EDI << 1 | (uint)((int)*unaff_EDI < 0);
    param_10 = (uint *)CONCAT22(param_10._2_2_,in_CS);
    cVar6 = (char)pcVar14;
    *pcVar14 = *pcVar14 + cVar6;
    *pcVar14 = *pcVar14 + cVar6;
    *(char *)puVar22 = *(char *)puVar22 + cVar6;
    *pcVar14 = *pcVar14 + cVar6;
    pcVar12 = (char *)(((uint)pcVar13 ^ 0x40) + 0x100041 + (int)param_2);
    *pcVar12 = *pcVar12 + bVar23;
    *pcVar14 = *pcVar14 + cVar6;
    param_1 = (uint *)((uint)pcVar14 | 0x72635354);
    param_3 = puVar22;
    pcVar12 = unaff_ESI + 1;
    goto code_r0x004762f7;
  }
  param_14._2_2_ = (undefined2)((uint)param_14 >> 0x10);
  param_13._2_2_ = (undefined2)((int)&param_14 + 2);
  param_14._0_2_ = (undefined2)((uint)((int)&param_14 + 2) >> 0x10);
  out(*(undefined4 *)unaff_ESI,uVar25);
  cVar6 = (char)param_1;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  sVar2 = ((ushort)param_1 & 3) - ((ushort)*unaff_EDI & 3);
  *(ushort *)unaff_EDI = (ushort)*unaff_EDI + (ushort)(0 < sVar2) * sVar2;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  puVar3 = (undefined4 *)CONCAT22(param_13._2_2_,param_13._0_2_);
  sVar2 = ((ushort)param_1 & 3) - ((ushort)*unaff_EDI & 3);
  *(ushort *)unaff_EDI = (ushort)*unaff_EDI + (ushort)(0 < sVar2) * sVar2;
  *(byte *)param_1 = (byte)*param_1 + cVar6;
  iVar11 = CONCAT31((int3)((uint)param_1 >> 8),0x10) + 1;
  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 * '\x02') + 1;
  cVar6 = (char)param_3;
  iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                    CONCAT11((char)((uint)iVar11 >> 8) + cVar6,(char)iVar11)) + 1;
  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + bVar23) + 1;
  iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                    CONCAT11((char)((uint)iVar11 >> 8) + bVar23,(char)iVar11)) + 1;
  pcVar12 = (char *)(CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + cVar6) + 1);
  *pcVar12 = *pcVar12 + bVar23;
  cVar7 = (char)((uint)param_3 >> 8);
  *(char *)((int)&param_14 + (int)puVar3) = *(char *)((int)&param_14 + (int)puVar3) + cVar7;
  iVar11 = ((uint)pcVar12 ^ 0x40) + 1;
  uVar21 = (undefined2)((uint)iVar11 >> 0x10);
  bVar8 = (byte)iVar11;
  ppuVar16 = (uint **)CONCAT22(uVar21,CONCAT11((char)((uint)iVar11 >> 8) + cVar7,bVar8));
  *unaff_EDI = *unaff_EDI << 1 | (uint)((int)*unaff_EDI < 0);
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar8;
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar8;
  *(byte *)param_3 = (char)*param_3 + bVar8;
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar8;
  ((byte *)((int)ppuVar16 + 0x80040))[(int)param_2] =
       ((byte *)((int)ppuVar16 + 0x80040))[(int)param_2] + bVar23;
  bVar31 = CARRY1(*(byte *)ppuVar16,bVar8);
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar8;
  bVar30 = *(byte *)ppuVar16 == 0;
  param_11 = (uint *)&param_12;
  param_10 = unaff_EBX;
  pcVar13 = (char *)(puVar3 + 1);
  out(*puVar3,uVar25);
  pcVar12 = pcVar13;
  if (bVar30) {
    pcVar12 = (char *)CONCAT22(uVar21,CONCAT11(99,bVar8));
    puVar29 = (ushort *)((int)unaff_EDI + 1);
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    pcVar12[0x4763] = pcVar12[0x4763] + cVar4;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    cVar24 = bVar23 + cVar6;
    param_2 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),cVar24);
    sVar2 = (bVar8 & 3) - (*puVar29 & 3);
    *puVar29 = *puVar29 + (ushort)(0 < sVar2) * sVar2;
    *pcVar12 = *pcVar12 - bVar8;
    *pcVar12 = *pcVar12 + bVar8;
    iVar11 = CONCAT31((int3)((uint)pcVar12 >> 8),0x10) + 1;
    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 * '\x02') + 1;
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                      CONCAT11((char)((uint)iVar11 >> 8) + cVar6,(char)iVar11)) + 1;
    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + cVar24) + 1;
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                      CONCAT11((char)((uint)iVar11 >> 8) + cVar24,(char)iVar11)) + 1;
    pcVar14 = (char *)(CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + cVar6) + 1);
    *pcVar14 = *pcVar14 + cVar24;
    param_11 = (uint *)&param_12;
    *(char *)((int)&param_10 + (int)pcVar13) = *(char *)((int)&param_10 + (int)pcVar13) + cVar7;
    pcVar15 = (char *)(((uint)pcVar14 ^ 0x40) + 1);
    pcVar12 = (char *)((int)param_3 + (int)unaff_EBP * 2 + 0x69300047);
    *pcVar12 = *pcVar12 + (char)((uint)pcVar15 >> 8);
    unaff_EDI = (uint *)((int)unaff_EDI + 2);
    *pcVar13 = *pcVar13 + cVar6;
    cVar4 = (char)pcVar15;
    *pcVar15 = *pcVar15 + cVar4;
    *pcVar15 = *pcVar15 + cVar4;
    *(char *)param_3 = (char)*param_3 + cVar4;
    *pcVar15 = *pcVar15 + cVar4;
    pcVar12 = (char *)(((uint)pcVar14 ^ 0x40) + 0x180041 + (int)param_2);
    *pcVar12 = *pcVar12 + cVar24;
    *pcVar15 = *pcVar15 + cVar4;
    bVar31 = false;
    ppuVar16 = (uint **)((uint)pcVar15 | 0x54);
    param_3 = (uint *)((int)param_3 + -1);
    pcVar12 = (char *)((int)puVar3 + 5);
    out(*pcVar13,(short)param_2);
    if (param_3 != (uint *)0x0) {
      bVar30 = false;
      goto code_r0x004763d2;
    }
    ((byte *)((int)ppuVar16 + 0xc0040))[(int)param_2] =
         ((byte *)((int)ppuVar16 + 0xc0040))[(int)param_2] + cVar24;
  }
  else {
code_r0x004763d2:
    cVar4 = (char)param_3;
    if (bVar31) {
      *(char *)((int)ppuVar16 * 2) = *(char *)((int)ppuVar16 * 2) + cVar4;
    }
    else {
      cVar6 = (char)param_2;
      if (bVar30) {
        *(byte *)ppuVar16 = *(byte *)ppuVar16 + (char)ppuVar16;
        ((byte *)((int)ppuVar16 + 0x100040))[(int)param_2] =
             ((byte *)((int)ppuVar16 + 0x100040))[(int)param_2] + cVar6;
        goto code_r0x00476444;
      }
      pcVar13 = (char *)((uint)ppuVar16 & 0xffffff64);
      cVar7 = (char)pcVar13;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      param_10 = (uint *)CONCAT31(param_10._1_3_,(byte)param_10 + (char)((uint)pcVar13 >> 8));
      unaff_EDI = (uint *)((int)unaff_EDI + 2);
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      pcVar12[0x3c004764] = pcVar12[0x3c004764] + cVar7;
      *pcVar13 = *pcVar13 + cVar7;
      pcVar13[-0x3fffbff0] = pcVar13[-0x3fffbff0] + (char)((uint)param_2 >> 8);
      pcVar13 = pcVar13 + 1;
      iVar11 = CONCAT22((short)((uint)pcVar13 >> 0x10),
                        CONCAT11((char)((uint)pcVar13 >> 8) + cVar4,(char)pcVar13)) + 1;
      iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + cVar6) + 1;
      iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),
                        CONCAT11((char)((uint)iVar11 >> 8) + cVar6,(char)iVar11)) + 1;
      pcVar13 = (char *)(CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + cVar4) + 1);
      *pcVar13 = *pcVar13 + cVar6;
      uVar17 = (uint)pcVar13 ^ 0x40;
      cVar7 = (char)((uint)param_3 >> 8);
      *(char *)((int)&param_10 + (int)pcVar12) = *(char *)((int)&param_10 + (int)pcVar12) + cVar7;
      *(char *)(uVar17 + 0x35) = *(char *)(uVar17 + 0x35) + cVar7;
      pbVar18 = (byte *)(uVar17 + 2);
      *pcVar12 = *pcVar12 + cVar4;
      bVar8 = (byte)pbVar18;
      *pbVar18 = *pbVar18 + bVar8;
      *pbVar18 = *pbVar18 + bVar8;
      *(char *)unaff_EBX = (char)*unaff_EBX + cVar4;
      *pbVar18 = *pbVar18 + bVar8;
      pcVar13 = (char *)(uVar17 + 0x40042 + (int)param_2);
      *pcVar13 = *pcVar13 + cVar6;
      bVar23 = *pbVar18;
      *pbVar18 = *pbVar18 + bVar8;
      param_10 = (uint *)CONCAT31(param_10._1_3_,
                                  (byte)param_10 + (char)&param_10 + CARRY1(bVar23,bVar8));
      ppuVar16 = &param_10;
    }
  }
  bVar23 = *(byte *)ppuVar16;
  bVar9 = (byte)ppuVar16;
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar9;
  bVar30 = CARRY1((byte)param_10,(byte)&param_10);
  bVar8 = (byte)param_10 + (byte)&param_10;
  cVar4 = bVar8 + CARRY1(bVar23,bVar9);
  param_10 = (uint *)CONCAT31(param_10._1_3_,cVar4);
                    /* WARNING: Ignoring partial resolution of indirect */
  param_10._0_1_ = cVar4 + (char)&param_10 + (bVar30 || CARRY1(bVar8,CARRY1(bVar23,bVar9)));
  ppuVar16 = &param_10;
code_r0x00476444:
  bVar23 = *(byte *)ppuVar16;
  bVar10 = (byte)ppuVar16;
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar10;
  bVar5 = (byte)&param_10;
  bVar30 = CARRY1((byte)param_10,bVar5);
  bVar8 = (byte)param_10 + bVar5;
  param_10 = (uint *)CONCAT31(param_10._1_3_,bVar8 + CARRY1(bVar23,bVar10));
  uVar20 = (undefined3)((uint)&param_10 >> 8);
  bVar5 = bVar5 + (bVar30 || CARRY1(bVar8,CARRY1(bVar23,bVar10)));
  pbVar18 = (byte *)CONCAT31(uVar20,bVar5);
  bVar23 = *pbVar18;
  *pbVar18 = *pbVar18 + bVar5;
  bVar9 = *(byte *)ppuVar16;
  bVar8 = *(byte *)ppuVar16;
  *(byte *)ppuVar16 = bVar8 + bVar10 + CARRY1(bVar23,bVar5);
  *(byte *)ppuVar16 =
       (*(byte *)ppuVar16 - bVar10) -
       (CARRY1(bVar9,bVar10) || CARRY1(bVar8 + bVar10,CARRY1(bVar23,bVar5)));
  bVar23 = *(byte *)ppuVar16;
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar10;
  bVar9 = *pbVar18;
  bVar8 = *pbVar18;
  *pbVar18 = bVar8 + bVar5 + CARRY1(bVar23,bVar10);
  bVar5 = bVar5 - (CARRY1(bVar9,bVar5) || CARRY1(bVar8 + bVar5,CARRY1(bVar23,bVar10)));
  pbVar18 = (byte *)CONCAT31(uVar20,bVar5);
  bVar23 = *pbVar18;
  *pbVar18 = *pbVar18 + bVar5;
  *(byte *)ppuVar16 = *(byte *)ppuVar16 + bVar10 + CARRY1(bVar23,bVar5);
  pcVar13 = (char *)((uint)ppuVar16 & 0xffffff00);
  *pcVar13 = *pcVar13;
  *pbVar18 = *pbVar18 + bVar5;
  *pbVar18 = *pbVar18 - bVar5;
  bVar23 = *pbVar18;
  *pbVar18 = *pbVar18 + bVar5;
  *pcVar13 = *pcVar13 + CARRY1(bVar23,bVar5);
  *pcVar13 = *pcVar13;
  *pcVar13 = *pcVar13;
  *pbVar18 = *pbVar18 + bVar5;
  pbVar19 = (byte *)CONCAT31(uVar20,bVar5);
  bVar23 = *pbVar19;
  *pbVar19 = *pbVar19 + bVar5;
  *pcVar13 = *pcVar13 + CARRY1(bVar23,bVar5);
  *pcVar13 = *pcVar13;
  pbVar18 = (byte *)((int)unaff_EBX + (int)param_2 * 2 + 99);
  bVar23 = (byte)param_2;
  uVar26 = CONCAT31((int3)((uint)param_2 >> 8),bVar23 + *pbVar18);
  puVar28 = unaff_EBP;
  if (CARRY1(bVar23,*pbVar18)) goto code_r0x004764f5;
  if (SCARRY1(bVar23,*pbVar18)) {
    pcVar13[0x18] = pcVar13[0x18] + (char)((uint)param_3 >> 8);
    unaff_EBP[-0x471707bb] = unaff_EBP[-0x471707bb] + (char)param_3;
    FUN_00403bcc();
    return;
  }
  if (SCARRY4((int)param_3,1)) {
    *(undefined4 *)pcVar13 = uVar26;
  }
  else {
    uVar1 = in((short)uVar26);
    *(undefined1 *)unaff_EDI = uVar1;
    iVar27 = *(int *)((int)unaff_EBX + 0x61) * 0x6e6f6974;
    puVar28 = (undefined1 *)(iVar27 + -4);
    *(undefined1 **)(iVar27 + -4) = unaff_EBP;
    *(uint **)(iVar27 + -0x10) = unaff_EBX;
    *(char **)(iVar27 + -0x14) = pcVar12;
    *(undefined4 *)(iVar27 + -0xc) = uVar26;
    *(undefined1 *)(iVar27 + -5) = 0;
    *(undefined4 *)(iVar27 + -0x18) = 0x4764b2;
    FUN_00404678(*(int *)(iVar27 + -0xc));
    *(int *)(iVar27 + -0x18) = iVar27 + -4;
    *(code **)(iVar27 + -0x1c) = thunk_FUN_00403bcc;
    pbVar19 = (byte *)(iVar27 + -0x20);
    *(undefined4 *)(iVar27 + -0x20) = *in_FS_OFFSET;
    *in_FS_OFFSET = iVar27 + -0x20;
    unaff_EBX = (uint *)0x0;
    pcVar12 = (char *)0x1;
    while( true ) {
      iVar11 = *(int *)(puVar28 + -8);
      *(undefined4 *)(pbVar19 + -4) = 0x4764f5;
      pcVar13 = (char *)FUN_00404488(iVar11);
code_r0x004764f5:
      if ((int)pcVar13 < (int)pcVar12) break;
      if (pcVar12[*(int *)(puVar28 + -8) + -1] == '\"') {
        unaff_EBX = (uint *)(uint)(byte)((byte)unaff_EBX ^ 1);
      }
      else if ((pcVar12[*(int *)(puVar28 + -8) + -1] == puVar28[-1]) && ((byte)unaff_EBX == 0))
      break;
      pcVar12 = pcVar12 + 1;
    }
  }
  *in_FS_OFFSET = *(undefined4 *)pbVar19;
  *(code **)(pbVar19 + 8) = FUN_00476518;
  pbVar19[4] = 0x10;
  pbVar19[5] = 0x65;
  pbVar19[6] = 0x47;
  pbVar19[7] = 0;
  FUN_004041c8((int *)(puVar28 + -8));
  return;
}


