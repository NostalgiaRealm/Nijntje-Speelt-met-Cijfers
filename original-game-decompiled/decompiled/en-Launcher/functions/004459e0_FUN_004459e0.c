
/* ==== FUN_004459e0 @ 004459e0 ==== 
 * signature: byte * __register FUN_004459e0(byte * param_1, int param_2, int param_3, undefined4 * param_4, undefined1 * param_5, int param_6, byte * param_7, char * param_8, POINT * param_9, POINT * param_10, int * param_11, undefined3 param_12)
 * body: 004459e0-004459f6
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00445bdc) overlaps instruction at (ram,0x00445bdb)
    */
/* WARNING: Removing unreachable block (ram,0x00445bf5) */
/* WARNING: Removing unreachable block (ram,0x00445bdc) */
/* WARNING: Removing unreachable block (ram,0x00445bf9) */
/* WARNING: Removing unreachable block (ram,0x00445ae0) */

byte * FUN_004459e0(byte *param_1,int param_2,int param_3,undefined4 *param_4,undefined1 *param_5,
                   int param_6,byte *param_7,char *param_8,POINT *param_9,POINT *param_10,
                   int *param_11,undefined3 param_12)

{
  ushort *puVar1;
  LONG *pLVar2;
  LONG LVar3;
  byte bVar4;
  short sVar5;
  POINT *pPVar6;
  byte bVar7;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  POINT *pPVar15;
  uint *puVar16;
  POINT *pPVar17;
  char *pcVar18;
  undefined3 uVar21;
  byte *pbVar19;
  byte *pbVar20;
  char cVar22;
  char *pcVar23;
  POINT *pPVar24;
  POINT *pPVar25;
  undefined2 uVar26;
  byte bVar28;
  char *pcVar27;
  undefined4 unaff_EBX;
  byte *pbVar29;
  int unaff_EBP;
  undefined1 *puVar30;
  undefined4 *unaff_ESI;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined4 *unaff_EDI;
  undefined2 in_CS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar33;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 in_stack_00000000;
  POINT *pPVar34;
  undefined1 uStack_5;
  byte bStack_4;
  undefined2 uStack_3;
  undefined1 uStack_1;
  
  pPVar6 = param_9;
  *param_1 = *param_1 ^ (byte)param_1;
  bVar7 = (byte)((uint)unaff_EBX >> 8);
  cVar8 = bVar7 * '\x02';
  pcVar18 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar8,(char)unaff_EBX));
  bStack_4 = (cVar8 < '\0') * -0x80 | (cVar8 == '\0') * '@' | (in_AF & 1) * '\x10' |
             ((POPCOUNT(cVar8) & 1U) == 0) * '\x04' | CARRY1(bVar7,bVar7);
  pPVar25 = (POINT *)(unaff_EDI + 1);
  *unaff_EDI = *unaff_ESI;
  *(char *)(unaff_ESI + (int)(pcVar18 + 0x12)) =
       *(char *)(unaff_ESI + (int)(pcVar18 + 0x12)) + (char)param_2;
  param_1[-0x80000000] = param_1[-0x80000000] + (byte)param_1;
  *param_1 = *param_1 + (char)param_3;
  pcVar27 = (char *)(param_2 + 1);
  iVar12 = *(int *)(param_3 + 0x4d + unaff_EBP * 2) * 0x3065646f;
  pPVar34 = (POINT *)CONCAT31((int3)((uint)in_stack_00000000 >> 8),(char)((uint)iVar12 >> 0x18));
  uStack_3 = (undefined2)iVar12;
  uStack_1 = (undefined1)((uint)iVar12 >> 0x10);
  pcVar23 = (char *)(param_3 + 1);
  puVar32 = unaff_ESI + 3;
  pPVar15 = (POINT *)unaff_ESI[2];
  bVar7 = (byte)pPVar15;
  *pcVar23 = *pcVar23 + bVar7;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(char *)&pPVar15->x = (char)pPVar15->x;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(byte *)&pPVar15->x = (byte)pPVar15->x | bVar7;
  bVar33 = false;
  pPVar24 = (POINT *)((uint)pcVar23 | *(uint *)((int)&pPVar15[0xc].y + 1));
  uVar9 = in((short)pcVar27);
  *(undefined1 *)&pPVar25->x = uVar9;
  pPVar17 = pPVar24;
  while( true ) {
    pPVar25 = (POINT *)((int)&pPVar25->x + 1);
    uVar26 = SUB42(pcVar27,0);
    bVar7 = (byte)pPVar24;
    if (bVar33) {
      puVar31 = (undefined4 *)((int)puVar32 + 1);
      out(*(undefined1 *)puVar32,uVar26);
      if (pPVar17 != (POINT *)0x0) {
        *(char *)&pPVar15->x = (char)pPVar15->x + (char)pPVar15;
        pbVar20 = (byte *)((int)pPVar15 * 2);
        bVar33 = CARRY1(*pbVar20,bVar7);
        *pbVar20 = *pbVar20 + bVar7;
        bVar7 = *pbVar20;
        goto code_r0x00445aac;
      }
    }
    else {
      puVar31 = puVar32 + 1;
      out(*puVar32,uVar26);
      puVar32 = (undefined4 *)((int)puVar32 + 5);
      out(*(undefined1 *)puVar31,uVar26);
      if (pPVar17 == (POINT *)0x0) goto code_r0x00445a88;
      if ((int)pPVar17 < 0) goto code_r0x00445a99;
      puVar14 = (undefined1 *)((int)&pPVar15->x + 1);
      in_AF = 9 < ((byte)puVar14 & 0xf) | in_AF;
      uVar13 = CONCAT31((int3)((uint)puVar14 >> 8),(byte)puVar14 + in_AF * '\x06') & 0xffffff0f;
      pcVar27 = (char *)CONCAT22((short)(uVar13 >> 0x10),
                                 CONCAT11((char)((uint)puVar14 >> 8) + in_AF,(char)uVar13));
      *pcVar27 = *pcVar27 + bVar7;
      cRam010044a1 = cRam010044a1 + -0x1d;
      bVar33 = 0x5e < bRam4a0644aa;
      bVar7 = bRam4a0644aa + 0xa1;
      LVar3 = in(uVar26);
      bRam4a0644aa = bVar7;
      pPVar25->x = LVar3;
      pPVar17 = param_10;
      pPVar25 = param_9;
      pcVar27 = param_8;
      pbVar20 = param_7;
      puVar14 = param_5;
      puVar32 = param_4;
      pPVar15 = pPVar34;
      if (!bVar33) goto code_r0x00445aaf;
      *(char *)&param_9->x = (char)param_9->x + (char)((uint)param_9 >> 8);
      pcVar18 = (char *)CONCAT22((short)((uint)param_7 >> 0x10),
                                 CONCAT11((char)((uint)param_7 >> 8) * '\x02',(char)param_7));
      puVar14 = (undefined1 *)(*param_11 * 0x1ff00);
      *puVar14 = *puVar14;
      *puVar14 = *puVar14;
      *puVar14 = *puVar14;
      pPVar15 = (POINT *)(CONCAT31((int3)((uint)puVar14 >> 8),*puVar14) | 0x756e654d);
      pPVar24 = (POINT *)((int)&param_9->x + 1);
      puVar31 = param_4;
      pPVar25 = pPVar34;
    }
    puVar32 = (undefined4 *)((int)puVar31 + 1);
    uVar26 = SUB42(pcVar27,0);
    out(*(undefined1 *)puVar31,uVar26);
    *(char *)&pPVar15->x = (char)pPVar15->x + (char)pcVar27;
    puVar16 = (uint *)((int)&pPVar15->x + 1);
    cVar8 = (char)puVar16;
    *(char *)puVar16 = *(char *)puVar16 + cVar8;
    cVar10 = (char)((uint)pcVar18 >> 8);
    pcVar18 = (char *)CONCAT22((short)((uint)pcVar18 >> 0x10),
                               CONCAT11(cVar10 * '\x02',(char)pcVar18));
    if (SCARRY1(cVar10,cVar10) == (char)(cVar10 * '\x02') < '\0') break;
    *pcVar18 = *pcVar18 + (char)pPVar24;
    bVar33 = SBORROW4((int)puVar16,1);
    uVar9 = in(uVar26);
    *(undefined1 *)&pPVar25->x = uVar9;
    pPVar17 = pPVar15;
  }
  *(char *)&pPVar24->x = (char)pPVar24->x + cVar8;
  *(char *)puVar16 = *(char *)puVar16 + cVar8;
  *(char *)puVar16 = *(char *)puVar16 + cVar8;
  *(char *)puVar16 = *(char *)puVar16 + cVar8;
  *(char *)puVar16 = *(char *)puVar16;
  *(char *)puVar16 = *(char *)puVar16 + cVar8;
  pPVar15 = (POINT *)((uint)puVar16 | *puVar16);
code_r0x00445a88:
  puVar16 = (uint *)((int)&pPVar25[0xe].y + 3);
  *puVar16 = *puVar16 | (uint)pPVar24;
  out(*(undefined1 *)puVar32,uVar26);
  *(char *)&pPVar15->x = (char)pPVar15->x + (char)pPVar15;
  pPVar24 = (POINT *)((int)&pPVar24->x + 1);
  *(char *)&pPVar15->x = (char)pPVar15->x + (char)pPVar15;
code_r0x00445a99:
  uVar13 = *(uint *)((int)&pPVar15[0x200894].y + 1);
  pPVar34 = (POINT *)(uVar13 >> 8);
  uStack_1 = (undefined1)uVar13;
  bVar7 = (byte)pPVar15;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  *(char *)&pPVar24->x = (char)pPVar24->x;
  *(byte *)&pPVar15->x = (char)pPVar15->x + bVar7;
  bVar33 = false;
code_r0x00445aac:
  uStack_5 = (undefined1)in_CS;
  bStack_4 = (byte)((ushort)in_CS >> 8);
  puVar32 = (undefined4 *)CONCAT22(uStack_3,in_CS);
  puVar14 = (undefined1 *)CONCAT31((int3)pPVar34,uStack_1);
  pPVar34 = (POINT *)((uint)pPVar34 & 0xffffff);
  pbVar20 = (byte *)CONCAT31(param_5._0_3_,param_4._3_1_);
  pcVar27 = (char *)CONCAT31((undefined3)param_6,param_5._3_1_);
  pPVar25 = (POINT *)CONCAT31(param_7._0_3_,param_6._3_1_);
  pPVar17 = (POINT *)CONCAT31(param_8._0_3_,param_7._3_1_);
code_r0x00445aaf:
  uVar26 = SUB42(pcVar27,0);
  cVar8 = (char)pPVar17;
  param_9._0_3_ = (undefined3)((uint)pPVar17 >> 8);
  uVar21 = param_9._0_3_;
  puVar31 = puVar32;
  if (bVar33) {
code_r0x00445b16:
    param_9 = pPVar6;
    *(char *)&pPVar17[-0x10000000].x = (char)pPVar17[-0x10000000].x + cVar8;
    LVar3 = LocalDescriptorTableRegister();
    pPVar15->x = LVar3;
    pPVar24 = (POINT *)((int)&pPVar15[-1].y + 3);
    out(*(undefined1 *)puVar31,uVar26);
    param_7 = (byte *)CONCAT13(cVar8,param_7._0_3_);
    param_8 = (char *)CONCAT13(param_8._3_1_,uVar21);
    puVar32 = (undefined4 *)((int)puVar31 + 5);
    out(*(undefined4 *)((int)puVar31 + 1),uVar26);
    if (!SBORROW4((int)pPVar15,1)) goto code_r0x00445b27;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    uVar9 = in(uVar26);
    pcVar23 = (char *)CONCAT31(uVar21,uVar9);
    pPVar15 = pPVar25;
    puVar30 = puVar14;
code_r0x00445b90:
    puVar32 = (undefined4 *)(*(int *)(pbVar20 + 0x74) * 0x445be090);
    cVar8 = (char)pcVar23;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    *pcVar23 = *pcVar23 + cVar8;
    pcVar23 = (char *)CONCAT22((short)((uint)pcVar23 >> 0x10),
                               CONCAT11((char)((uint)pcVar23 >> 8) + (char)((uint)pPVar15 >> 8),
                                        cVar8));
    pbVar20 = (byte *)CONCAT31(param_8._0_3_,param_7._3_1_);
    cVar22 = (char)pPVar15;
    *pcVar23 = *pcVar23 + cVar22;
    *pcVar23 = *pcVar23 + cVar8;
    uVar21 = (undefined3)((uint)pcVar23 >> 8);
    cVar10 = cVar8 + cVar22;
    pcVar23 = (char *)CONCAT31(uVar21,cVar10);
    if (cVar10 == '\0' || SCARRY1(cVar8,cVar22) != cVar10 < '\0') {
      *pcVar23 = *pcVar23 + cVar10;
code_r0x00445c03:
      bVar28 = (byte)((uint)pcVar27 >> 8);
      *(byte *)&pPVar15->x = (char)pPVar15->x + bVar28;
      bVar7 = *pbVar20;
      bVar11 = (byte)pcVar23 ^ 0x35;
      bVar4 = 9 < (bVar11 & 0xf) | in_AF;
      uVar13 = CONCAT31((int3)((uint)pcVar23 >> 8),bVar11 + bVar4 * '\x06') & 0xffffff0f;
      bVar11 = (byte)uVar13;
      pbVar20 = (byte *)((int)&pPVar15[8].x + 2);
      *pbVar20 = *pbVar20 ^ bVar11;
      param_8 = (char *)(CONCAT22((short)(uVar13 >> 0x10),
                                  CONCAT11((char)((uint)pcVar23 >> 8) + bVar4,bVar11)) + -1);
      param_7 = (byte *)((int)&pPVar15[-1].y + 3);
      param_6 = CONCAT22((short)((uint)pcVar27 >> 0x10),CONCAT11(bVar28 ^ bVar7,(char)pcVar27)) + -1
      ;
      *(char *)&pPVar24->x = (char)pPVar24->x + (char)pPVar24;
      *(char *)&pPVar24->x = (char)pPVar24->x + (char)pPVar24;
      pbVar29 = (byte *)0x0;
      pbVar20 = FUN_004354b8(pPVar24);
      goto code_r0x00445c3c;
    }
    pcVar23 = (char *)(CONCAT31(uVar21,cVar10 * '\x02') + 1);
  }
  else {
    puVar31 = (undefined4 *)((int)puVar32 + 1);
    out(*(undefined1 *)puVar32,uVar26);
    if (bVar7 == 0) {
      *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
      *(undefined1 *)puVar31 = *(undefined1 *)puVar31;
      pbVar29 = (byte *)((int)&pPVar15[0xd].y + 2);
      *pbVar29 = *pbVar29 | (byte)pPVar25;
      pbVar29 = pbVar20 + 1;
      param_11 = (int *)CONCAT13(param_11._3_1_,0x65676e);
      param_10 = (POINT *)CONCAT13(0x61,(uint3)(in_NT & 1) * 0x40 |
                                        (uint3)SCARRY4((int)pbVar20,1) * 8 | (uint3)(in_IF & 1) * 2
                                        | (uint3)(in_TF & 1) | (uint3)(in_ID & 1) * 0x2000 |
                                        (uint3)(in_VIP & 1) * 0x1000 | (uint3)(in_VIF & 1) * 0x800 |
                                        (uint3)(in_AC & 1) * 0x400);
      param_8 = (char *)CONCAT13(cVar8,param_8._0_3_);
      param_9 = (POINT *)CONCAT13(((int)pbVar29 < 0) * -0x80 | (pbVar29 == (byte *)0x0) * '@' |
                                  (in_AF & 1) * '\x10' |
                                  ((POPCOUNT((uint)pbVar29 & 0xff) & 1U) == 0) * '\x04',
                                  param_9._0_3_);
      pPVar25 = (POINT *)((int)&pPVar25->x + 1);
      *(char *)&pPVar17->x = (char)pPVar17->x + (char)((uint)pcVar27 >> 8);
      pbVar20 = (byte *)CONCAT22((short)((uint)pbVar29 >> 0x10),
                                 CONCAT11((char)((uint)pbVar29 >> 8) << 2,(char)pbVar29));
      pPVar17->x = (int)&pPVar17->x + pPVar17->x;
      *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
      *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
      pPVar6 = param_9;
      goto code_r0x00445b16;
    }
    pcVar27 = (char *)(*(int *)((int)&pPVar25[9].y + (int)puVar14 * 2 + 1) * -0x3f9a9b91);
    param_7._3_1_ = SUB41(pPVar15,0);
    param_8._0_3_ = (undefined3)((uint)pPVar15 >> 8);
    *pcVar27 = *pcVar27 + (char)((uint)pPVar25 >> 8);
    cVar8 = (char)pcVar27;
    *pcVar27 = *pcVar27 + cVar8;
    *pcVar27 = *pcVar27 + cVar8;
    *pcVar27 = *pcVar27 + cVar8;
    *pcVar27 = *pcVar27;
    *pcVar27 = *pcVar27 + cVar8;
    pPVar24 = (POINT *)0x1ff0000;
    puVar32 = (undefined4 *)CONCAT22(uStack_3,CONCAT11(bStack_4,uStack_5));
    puVar14 = (undefined1 *)CONCAT31((int3)pPVar34,uStack_1);
    pbVar20 = (byte *)CONCAT31(param_5._0_3_,param_4._3_1_);
    pcVar27 = (char *)CONCAT31((undefined3)param_6,param_5._3_1_);
    puVar1 = (ushort *)(pbVar20 + 0x42);
    sVar5 = ((ushort)puVar14 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar5) * sVar5;
    if (0 < sVar5) {
      *(char *)&pPVar15->x = (char)pPVar15->x + (char)((uint)pPVar15 >> 8);
      param_8._0_3_ = (undefined3)((uint)puVar32 >> 8);
      param_7._3_1_ = uStack_5;
    }
    pPVar25 = (POINT *)(CONCAT31(param_7._0_3_,param_6._3_1_) + 1);
    pPVar17 = pPVar15;
    param_9 = pPVar6;
code_r0x00445b27:
    puVar30 = (undefined1 *)((int)pbVar20 * 3 + 0x44);
    *puVar30 = *puVar30;
    cVar8 = (char)pPVar17;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    pbVar20[0x44] = (byte)pbVar20;
    bVar7 = (byte)pcVar27;
    *(char *)((int)pPVar17 * 2) = *(char *)((int)pPVar17 * 2) + bVar7;
    *(char *)&pPVar17->x = (char)pPVar17->x + cVar8;
    *(byte *)((int)puVar32 + 0x41) = *(byte *)((int)puVar32 + 0x41) & bVar7;
    iVar12 = CONCAT31((int3)((uint)pPVar17 >> 8),cVar8 * '\x02') + 1;
    iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),
                      CONCAT11((char)((uint)iVar12 >> 8) + (char)pPVar25,(char)iVar12)) + 1;
    iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + bVar7) + 1;
    iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),
                      CONCAT11((char)((uint)iVar12 >> 8) + bVar7,(char)iVar12)) + 1;
    pcVar18 = (char *)(CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + (char)pPVar25) + 1);
    *pcVar18 = *pcVar18 + bVar7;
    pcVar23 = (char *)((int)&param_7 + 3 + (int)puVar32);
    *pcVar23 = *pcVar23 + (char)((uint)pPVar25 >> 8);
    pcVar23 = (char *)(((uint)pcVar18 ^ 0x40) + 1);
    pcVar18 = (char *)(((uint)pcVar18 ^ 0x40) + 0x7a380042 + (int)pPVar24 * 2);
    *pcVar18 = *pcVar18 + bVar7;
    pPVar15 = (POINT *)((int)&pPVar25->x + 1);
    cVar8 = *pcVar23;
    cVar10 = (char)((uint)pcVar23 >> 8);
    *pcVar23 = *pcVar23 + cVar10;
    if (SCARRY1(cVar8,cVar10) == *pcVar23 < '\0') {
      uVar21 = (undefined3)((uint)pcVar23 >> 8);
      cVar8 = (char)pcVar23 + (char)((uint)pPVar15 >> 8);
      pcVar23 = (char *)CONCAT31(uVar21,cVar8);
      puVar30 = puVar14;
      if (-1 < cVar8) {
        pcVar18 = (char *)((int)&pPVar25[8].x + (int)pPVar24 * 2 + 2);
        *pcVar18 = *pcVar18 + cVar10;
        pLVar2 = &pPVar24[0xa814008].y;
        LVar3 = *pLVar2;
        *(char *)pLVar2 = (char)*pLVar2 + (char)pPVar15;
        param_7 = (byte *)CONCAT13(cVar8,param_7._0_3_);
        param_8 = (char *)CONCAT13(param_8._3_1_,uVar21);
        out(*puVar32,(short)pcVar27);
        if (!SCARRY1((char)LVar3,(char)pPVar15)) goto code_r0x00445b90;
        goto code_r0x00445c03;
      }
    }
    else {
      puVar30 = (undefined1 *)((int)&param_6 + 3);
      param_6._3_1_ = SUB41(puVar14,0);
      param_7._0_3_ = (undefined3)((uint)puVar14 >> 8);
    }
    *(undefined1 *)puVar32 = *(undefined1 *)puVar32;
  }
  cVar8 = (char)pPVar15;
  iVar12 = CONCAT22((short)((uint)pcVar23 >> 0x10),
                    CONCAT11((char)((uint)pcVar23 >> 8) + cVar8,(char)pcVar23)) + 1;
  cVar10 = (char)pcVar27;
  iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + cVar10) + 1;
  iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),
                    CONCAT11((char)((uint)iVar12 >> 8) + cVar10,(char)iVar12)) + 1;
  pcVar23 = (char *)(CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + cVar8) + 1);
  *pcVar23 = *pcVar23 + cVar10;
  *(char *)((int)&param_9 + (int)puVar32) =
       *(char *)((int)&param_9 + (int)puVar32) + (char)((uint)pPVar15 >> 8);
  pbVar19 = (byte *)(((uint)pcVar23 ^ 0x40) + 1);
  *pbVar19 = *pbVar19 + cVar8;
  *pcVar27 = *pcVar27 + 'l';
  *pcVar27 = *pcVar27 + 'L';
  *pcVar27 = *pcVar27 + '8';
  *pcVar27 = *pcVar27 + '\x0e';
  pbVar29 = (byte *)((int)puVar32 + 1);
  out(*(undefined1 *)puVar32,(short)pcVar27);
  if (puVar30 == (undefined1 *)0x1) {
    return pbVar19;
  }
code_r0x00445c3c:
  if ((pbVar20 != (byte *)0x0) &&
     (pbVar29 = (byte *)FUN_0043acf8((int)pbVar20,pPVar24,0,'\0'), pbVar29 == (byte *)0x0)) {
    pbVar29 = pbVar20;
  }
  return pbVar29;
}


