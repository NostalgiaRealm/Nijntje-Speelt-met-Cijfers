
/* ==== FUN_004326eb @ 004326eb ==== 
 * signature: undefined __register FUN_004326eb(uint * param_1, uint * param_2, int param_3, uint * param_4, uint * param_5, uint param_6, uint * param_7, uint * param_8, uint * param_9, uint * param_10, uint * param_11, uint param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, uint * param_16, uint * param_17, uint * param_18, undefined8 param_19)
 * body: 004326eb-004326ed
 */

/* WARNING: Instruction at (ram,0x00432ab7) overlaps instruction at (ram,0x00432ab4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00432841) */
/* WARNING: Removing unreachable block (ram,0x00432848) */
/* WARNING: Removing unreachable block (ram,0x00432835) */
/* WARNING: Removing unreachable block (ram,0x0043277d) */
/* WARNING: Removing unreachable block (ram,0x00432994) */
/* WARNING: Removing unreachable block (ram,0x00432a8d) */
/* WARNING: Removing unreachable block (ram,0x00432a8f) */
/* WARNING: Type propagation algorithm not settling */

void FUN_004326eb(uint *param_1,uint *param_2,int param_3,uint *param_4,uint *param_5,uint param_6,
                 uint *param_7,uint *param_8,uint *param_9,uint *param_10,uint *param_11,
                 uint param_12,undefined4 param_13,undefined4 param_14,undefined4 param_15,
                 uint *param_16,uint *param_17,uint *param_18,undefined8 param_19)

{
  ushort *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint **ppuVar9;
  byte bVar10;
  undefined1 uVar12;
  char cVar13;
  char cVar14;
  char cVar19;
  char *pcVar15;
  uint *puVar16;
  uint *puVar17;
  undefined2 uVar20;
  char cVar21;
  uint *puVar22;
  uint *puVar23;
  char cVar24;
  short sVar25;
  short sVar26;
  char cVar27;
  byte bVar29;
  uint *unaff_EBX;
  uint *puVar28;
  uint *unaff_EBP;
  ushort uVar30;
  undefined1 *unaff_ESI;
  byte *pbVar31;
  undefined1 *puVar32;
  uint *puVar33;
  uint *unaff_EDI;
  uint *puVar34;
  uint **ppuVar35;
  undefined2 in_ES;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_GS_OFFSET;
  bool bVar36;
  bool bVar37;
  byte in_AF;
  bool bVar38;
  bool bVar39;
  uint **in_stack_00000000;
  uint *puStack_19;
  uint *puStack_15;
  uint *puStack_11;
  uint *puStack_d;
  uint *puStack_9;
  uint *puStack_5;
  char cStack_1;
  byte bVar11;
  uint uVar18;
  
  puVar16 = (uint *)((int)param_1 + 7);
  uVar18 = *puVar16;
  *puVar16 = (uint)(*puVar16 + (int)unaff_EBX);
  puVar16 = (uint *)(unaff_ESI + 1);
  out(*unaff_ESI,(short)param_2);
  if (param_3 == 1) {
    puVar22 = (uint *)0x0;
    puVar23 = (uint *)0x0;
    puStack_d = unaff_EBP;
    if (CARRY4(uVar18,(uint)unaff_EBX)) {
code_r0x00432760:
      *(byte *)puVar16 = (byte)*puVar16 | (byte)param_1;
      unaff_EBP = puStack_d;
      puVar23 = (uint *)in_stack_00000000;
    }
    else {
code_r0x00432759:
      puStack_5._1_3_ = SUB43(&stack0x00000000,0);
      cStack_1 = (char)((uint)&stack0x00000000 >> 0x18);
      unaff_EDI = (uint *)((int)unaff_EDI + -1);
      puVar1 = (ushort *)((byte *)((int)param_1 + 6) + (int)puVar23);
      sVar25 = ((ushort)puVar16 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      puVar22 = puVar23;
      unaff_EBP = puStack_d;
      puVar23 = (uint *)in_stack_00000000;
    }
code_r0x00432762:
    puVar28 = (uint *)((int)unaff_EBX + 1);
    puVar34 = (uint *)((int)unaff_EDI + 1);
    uVar20 = SUB42(param_2,0);
    bVar10 = in(uVar20);
    *(byte *)unaff_EDI = bVar10;
    bVar36 = (longlong)((int)&param_14 + 2) !=
             (longlong)*(int *)((int)unaff_EBP + 0x6e) * 0x43540874;
    out(*puVar16,uVar20);
    pbVar31 = (byte *)((int)puVar16 + 5);
    out((byte)puVar16[1],uVar20);
    puVar17 = puVar28;
    ppuVar35 = (uint **)param_7;
    if (puVar28 != (uint *)0x0) {
      puVar16 = (uint *)((int)puVar16 + 9);
      out(*(undefined4 *)pbVar31,uVar20);
      in_stack_00000000 = (uint **)((int)unaff_EDI + 2);
      bVar10 = in(uVar20);
      *(byte *)puVar34 = bVar10;
code_r0x00432771:
      *(byte *)puVar22 = (byte)*puVar22 | (byte)puVar22;
      pbVar31 = (byte *)((int)puVar16 + -1);
      if (pbVar31 != (byte *)0x0) {
        param_6._2_2_ = 0x65;
        param_7._0_2_ = 0;
        ppuVar35 = (uint **)((uint)ppuVar35 & 0xffff0000);
        puStack_19._0_2_ = in_ES;
        goto code_r0x004327c8;
      }
      puVar22 = (uint *)CONCAT31((int3)puVar23,cStack_1);
      puVar28 = (uint *)CONCAT13(param_4._2_1_,CONCAT21(param_4._0_2_,(char)((uint)puVar23 >> 0x18))
                                );
      bVar36 = CARRY4(uRam6f6c6c41,(uint)puVar28);
      uRam6f6c6c41 = uRam6f6c6c41 + (int)puVar28;
      bVar38 = uRam6f6c6c41 == 0;
      param_2 = puStack_5;
      param_7 = puStack_9;
      unaff_EBP = puStack_11;
      puVar16 = puStack_15;
      in_stack_00000000 = (uint **)puStack_19;
code_r0x0043278e:
      if (bVar36 || bVar38) {
        sVar25 = (short)param_2 + 1;
        out(*puVar16,sVar25);
        out(puVar16[1],sVar25);
        bVar10 = in(sVar25);
        *(byte *)in_stack_00000000 = bVar10;
        puVar22 = (uint *)CONCAT31((int3)puVar23,cStack_1);
        puVar28 = (uint *)CONCAT13(param_4._2_1_,
                                   CONCAT21(param_4._0_2_,(char)((uint)puVar23 >> 0x18)));
        puVar16 = (uint *)((int)puStack_15 + 1);
        out((byte)*puStack_15,(short)puStack_5);
        param_2 = puStack_5;
        param_7 = puStack_9;
        unaff_EBP = puStack_11;
        in_stack_00000000 = (uint **)puStack_19;
      }
      *(byte *)((int)puVar22 + (int)param_2) =
           *(byte *)((int)puVar22 + (int)param_2) + (char)puVar28;
      param_13._0_1_ = (byte)param_7;
      *(char *)((int)puVar28 + 0xdc00432eU) = *(char *)((int)puVar28 + 0xdc00432eU) + (byte)param_13
      ;
      pcVar15 = (char *)((int)puVar28 + 1U ^ *param_7);
      *pcVar15 = *pcVar15 + (char)param_2;
      param_1 = (uint *)(pcVar15 + 1);
      pbVar31 = (byte *)((int)in_stack_00000000 + 0xf080043);
      bVar10 = (byte)((uint)puVar22 >> 8);
      bVar36 = CARRY1(*pbVar31,bVar10);
      *pbVar31 = *pbVar31 + bVar10;
      bVar38 = *pbVar31 == 0;
      param_14._0_1_ = (char)&param_15;
      param_14._1_1_ = (char)((uint)&param_15 >> 8);
      param_14._2_2_ = (undefined2)((uint)&param_15 >> 0x10);
      param_13._1_1_ = (undefined1)((uint)param_7 >> 8);
      param_13._2_2_ = (undefined2)((uint)param_7 >> 0x10);
      puVar28 = param_7;
      puStack_19._0_2_ = in_ES;
      puVar23 = (uint *)param_6;
      if (!bVar38) goto code_r0x004327b2;
      if (bVar36) goto code_r0x0043281d;
code_r0x00432816:
      param_13._0_1_ = (byte)&param_14;
      param_13._1_1_ = (undefined1)((uint)&param_14 >> 8);
      param_13._2_2_ = (undefined2)((uint)&param_14 >> 0x10);
      puVar1 = (ushort *)((byte *)((int)param_1 + 10) + (int)puVar22);
      sVar25 = ((ushort)puVar16 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      puVar17 = puVar16;
      puVar34 = (uint *)((int)in_stack_00000000 + -1);
      param_7._0_2_ = in_ES;
      puVar23 = (uint *)param_6;
      goto code_r0x00432820;
    }
code_r0x004327e0:
    uVar20 = SUB42(param_2,0);
    out(*(undefined4 *)pbVar31,uVar20);
    puVar1 = (ushort *)((int)puVar17 + 0x4f);
    sVar25 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
    puVar1 = (ushort *)((int)param_1 * 2 + 4);
    sVar25 = ((ushort)(pbVar31 + 4) & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
    *param_1 = (uint)((int)param_1 + (uint)bVar36 + *param_1);
    param_14._0_1_ = (char)in_DS;
    param_14._1_1_ = (char)((ushort)in_DS >> 8);
    bVar11 = (byte)(byte *)((int)param_1 + 1);
    bVar29 = (byte)((uint)((int)puVar17 + 1) >> 8);
    bVar10 = bVar11 + bVar29;
    param_1 = (uint *)CONCAT31((int3)((uint)((int)param_1 + 1) >> 8),
                               bVar10 + (9 < (bVar10 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar10 || CARRY1(bVar11,bVar29)) * '`');
    param_7 = (uint *)((int)puVar17 + 2);
    uVar18 = *param_1;
    bVar10 = (byte)puVar22;
    *(byte *)param_1 = (byte)*param_1 + bVar10;
    pbVar2 = (byte *)((int)puVar34 + (int)param_1 * 2 + 0x65);
    *(byte **)pbVar2 = (byte *)((int)param_2 + (uint)CARRY1((byte)uVar18,bVar10) + *(int *)pbVar2);
    puVar28 = param_7;
    puVar16 = (uint *)(pbVar31 + 4);
    puVar23 = (uint *)param_6;
    if (*(int *)pbVar2 == 0) {
code_r0x00432852:
      param_13._0_1_ = (byte)&param_14;
      param_12._0_1_ = (char)param_1;
      param_12._1_1_ = (char)((uint)param_1 >> 8);
      param_12._2_1_ = (undefined1)((uint)param_1 >> 0x10);
      param_12._3_1_ = (undefined1)((uint)param_1 >> 0x18);
      sVar26 = (short)param_2;
      out(*puVar16,sVar26);
      out((byte)puVar16[1],sVar26);
      out(*(undefined4 *)((int)puVar16 + 5),sVar26);
      puVar1 = (ushort *)((int)puVar28 + 7);
      sVar25 = ((short)puVar16[0x1e] * 0x701 & 3U) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      sVar26 = sVar26 + 1;
      out(*(undefined4 *)((int)puVar16 + 9),sVar26);
      out(*(undefined4 *)((int)puVar16 + 0xd),sVar26);
      bVar10 = in(sVar26);
      *(byte *)puVar34 = bVar10;
      uVar18 = (uint)param_1 >> 8;
      puVar7 = (undefined1 *)CONCAT13((char)param_14,(int3)((uint)&param_14 >> 8));
      unaff_EBP = (uint *)CONCAT13((char)param_15,CONCAT21(param_14._2_2_,param_14._1_1_));
      param_2 = (uint *)CONCAT13(param_18._0_1_,param_17._1_3_);
      puVar22 = (uint *)CONCAT13((undefined1)param_19,param_18._1_3_);
      puVar32 = puVar7 + 1;
      out(*puVar7,(short)((uint)param_17 >> 8));
      *(byte *)((int)puVar22 + (int)param_2) =
           *(byte *)((int)puVar22 + (int)param_2) + (char)param_19._1_4_;
      param_1 = (uint *)(param_19._1_4_ + 1);
      *(char *)(param_19._1_4_ + 0x432e) =
           *(char *)(param_19._1_4_ + 0x432e) + (char)((uint)param_16 >> 8);
      bVar11 = (byte)param_1;
      *(byte *)param_1 = *(byte *)param_1 + bVar11;
      *(byte *)param_1 = *(byte *)param_1 + bVar11;
      *(byte *)param_1 = *(byte *)param_1 + bVar11;
      bVar10 = *(byte *)param_1;
      *(byte *)param_1 = *(byte *)param_1 + bVar11;
      *(byte *)param_1 = *(byte *)param_1 + bVar11 + CARRY1(bVar10,bVar11);
      puVar28 = (uint *)(CONCAT13(param_17._0_1_,param_16._1_3_) + 1);
      in_stack_00000000 = (uint **)CONCAT13((byte)param_13,(int3)uVar18);
      param_7._0_2_ = in_ES;
    }
    else {
      lVar4 = (longlong)*(int *)((int)unaff_EBP + 0x49) * 0x456f666e;
      puVar32 = (undefined1 *)lVar4;
      in_stack_00000000 = (uint **)puVar34;
      if ((int)puVar32 == lVar4) {
        out(*puVar32,uVar20);
        bVar36 = (uint *)0x9aacf9f7 < param_1;
        param_1 = param_1 + 0x1954c182;
        puVar16 = (uint *)(puVar32 + 2);
        out(puVar32[1],uVar20);
        if (bVar36) {
code_r0x0043281d:
          *(byte *)param_2 = (byte)*param_2 | (byte)puVar22;
          puVar28 = param_7;
        }
        goto code_r0x00432816;
      }
      pcVar15 = (char *)((short)param_1 + -0x43);
      cVar24 = (char)pcVar15;
      *pcVar15 = *pcVar15 + cVar24;
      *pcVar15 = *pcVar15 + cVar24;
      *pcVar15 = *pcVar15 + cVar24;
      *pcVar15 = *pcVar15 + (char)param_2;
      param_1 = (uint *)((short)param_1 + -0x42);
      *(byte *)((int)puVar17 + 0x432884c2) = *(byte *)((int)puVar17 + 0x432884c2) + bVar10;
      param_7._0_2_ = in_ES;
    }
    bVar36 = CARRY1((byte)*param_1,(byte)puVar22);
    *(byte *)param_1 = (byte)*param_1 + (byte)puVar22;
    uVar20 = SUB42(param_2,0);
    out(*puVar32,uVar20);
    param_13._0_1_ = (byte)param_2;
    param_13._1_1_ = (undefined1)((uint)param_2 >> 8);
    param_13._2_2_ = (undefined2)((uint)param_2 >> 0x10);
    if (bVar36) {
      if ((POPCOUNT((byte)*param_1) & 1U) == 0) {
        param_13._0_1_ = (byte)&param_14;
        param_13._1_1_ = (undefined1)((uint)&param_14 >> 8);
        param_13._2_2_ = (undefined2)((uint)&param_14 >> 0x10);
        in_SS = uVar20;
        goto code_r0x004328f7;
      }
      unaff_EBP = (uint *)((int)unaff_EBP + 1);
      bVar38 = unaff_EBP == (uint *)0x0;
      if (!bVar36 && !bVar38) {
        out(puVar32[1],uVar20);
        bVar36 = 0xf7 < (byte)param_1;
        param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + 8);
        param_12._0_1_ = (char)param_7._0_2_;
        param_12._1_1_ = (char)((ushort)param_7._0_2_ >> 8);
        param_14._0_1_ = (char)puVar28;
        param_14._1_1_ = (char)((uint)puVar28 >> 8);
        param_14._2_2_ = (undefined2)((uint)puVar28 >> 0x10);
        puVar16 = (uint *)(puVar32 + 3);
        out(puVar32[2],uVar20);
        if (!bVar36) goto code_r0x004328a0;
        bVar36 = CARRY4(*param_1,(uint)puVar22);
        *param_1 = (uint)(*param_1 + (int)puVar22);
        goto code_r0x004328a2;
      }
    }
    else {
code_r0x004328f7:
      puVar28 = (uint *)((int)puVar28 + 1);
      bVar38 = puVar28 == (uint *)0x0;
    }
    out(*(undefined4 *)(puVar32 + 1),uVar20);
    puVar16 = (uint *)(puVar32 + 6);
    out(puVar32[5],uVar20);
    puVar34 = puVar16;
    if (!bVar36) goto code_r0x00432970;
    if (!bVar36) {
      in_stack_00000000 = (uint **)(*(int *)((int)param_2 + 0x65) * 0x6e657645);
      puVar17 = param_1;
code_r0x0043290c:
      ppuVar35 = &param_8;
      param_1 = puVar17 + 0x1954c182;
      uVar20 = SUB42(param_2,0);
      out((byte)*puVar16,uVar20);
      if ((uint *)0x9aacf9f7 < puVar17) {
        *param_1 = (uint)(*param_1 + (int)puVar22);
      }
      param_7._0_2_ = SUB42(&param_8,0);
      param_7._2_2_ = (undefined2)((uint)&param_8 >> 0x10);
      in_stack_00000000 = (uint **)((int)in_stack_00000000 + -1);
      puVar1 = (ushort *)((int)(puVar22 + 2) + (int)param_1);
      sVar25 = ((ushort)(byte *)((int)puVar16 + 1) & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      unaff_EBP = (uint *)((longlong)(int)puVar16[0x16] * 0x68746469);
      bVar37 = (longlong)(int)unaff_EBP != (longlong)(int)puVar16[0x16] * 0x68746469;
      puVar22 = (uint *)((int)puVar22 + -1);
      puVar34 = (uint *)((int)puVar16 + 2);
      out(*(byte *)((int)puVar16 + 1),uVar20);
      if (puVar22 != (uint *)0x0) goto code_r0x0043292e;
      out(*(byte *)puVar34,uVar20);
      pbVar31 = (byte *)((int)puVar16 + 3);
      bVar37 = (uint *)0x9aacf9f7 < param_1;
      param_1 = puVar17 + -0xd567cfc;
      puVar16 = puVar16 + 1;
      out(*pbVar31,uVar20);
      if (!bVar37) goto code_r0x004329a1;
      bVar10 = (byte)param_1;
      bVar37 = CARRY1(bRam66696853,bVar10);
      bVar39 = SCARRY1(bRam66696853,bVar10);
      bRam66696853 = bRam66696853 + bVar10;
      bVar36 = bRam66696853 == 0;
      puVar34 = puVar16;
      ppuVar35 = in_stack_00000000;
      uVar20 = param_7._0_2_;
      if (!bVar36) goto code_r0x004329b0;
      goto code_r0x004329bb;
    }
    param_12._0_1_ = 't';
    param_12._1_1_ = '\a';
    param_12._2_1_ = 0x49;
    param_12._3_1_ = 0x6e;
code_r0x0043295c:
    if (!bVar38) {
      param_1 = (uint *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\x11') + 1);
      puVar34 = puVar16;
code_r0x0043296d:
      *(byte *)((int)param_1 + (int)param_2) =
           *(byte *)((int)param_1 + (int)param_2) + (char)((uint)puVar28 >> 8);
      goto code_r0x00432970;
    }
    if ((longlong)(int)&param_7 !=
        (longlong)*(int *)((int)in_stack_00000000 + in_GS_OFFSET + 0x68) * 0x6e490774) {
code_r0x004329da:
      unaff_EBP = (uint *)ppuVar35;
      *in_stack_00000000 = (uint *)((int)*in_stack_00000000 + (int)param_1);
      sVar25 = (short)param_11;
      param_7._0_2_ = CONCAT11(param_13._1_1_,(byte)param_13);
      in_stack_00000000 = (uint **)&param_6;
      param_5._0_2_ = SUB42(&param_6,0);
      param_5._2_1_ = (char)((uint)&param_6 >> 0x10);
      param_5._3_1_ = (undefined1)((uint)&param_6 >> 0x18);
      out(*unaff_EBP,sVar25);
      out((byte)unaff_EBP[1],sVar25);
      bVar10 = in(sVar25);
      *(byte *)puVar23 = bVar10;
      sVar25 = sVar25 + 1;
      out(*(undefined4 *)((int)unaff_EBP + 5),sVar25);
      out(*(undefined4 *)((int)unaff_EBP + 9),sVar25);
      bVar10 = in(sVar25);
      *(byte *)((int)puVar23 + 1) = bVar10;
      puVar34 = (uint *)((int)puVar23 + 1);
      out((byte)*puVar23,(short)param_10);
      *(char *)((int)param_11 + (int)param_10) =
           *(char *)((int)param_11 + (int)param_10) + (char)param_12;
      puVar16 = (uint *)(CONCAT13(param_12._3_1_,
                                  CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(char)param_12)))
                        + 1);
      *(byte *)puVar16 = *(byte *)puVar16 + (char)param_9;
      param_12._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
      param_12._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
      puVar22 = (uint *)((int)param_11 + 1);
      param_2 = param_10;
      puVar28 = param_9;
      ppuVar35 = (uint **)unaff_EBP;
      goto code_r0x004329f9;
    }
code_r0x004329d0:
    pbVar31 = (byte *)((int)unaff_EBP + 0x6f);
    bVar10 = (byte)puVar22;
    *pbVar31 = *pbVar31 | bVar10;
    if (*pbVar31 == 0) {
      param_6._0_2_ = SUB42(param_1,0);
      param_6._2_2_ = (undefined2)((uint)param_1 >> 0x10);
      out(*puVar16,(short)param_2);
      puVar23 = param_1;
      goto code_r0x004329da;
    }
    pbVar31 = (byte *)(in_GS_OFFSET + (int)param_1);
    bVar38 = CARRY1(*pbVar31,bVar10);
    *pbVar31 = *pbVar31 + bVar10;
code_r0x00432a4b:
    puVar22 = puVar16 + 1;
    sVar25 = (short)param_2;
    out(*puVar16,sVar25);
    if (unaff_EBP != (uint *)0x1) goto code_r0x00432ac2;
    param_6._0_2_ = SUB42(param_1,0);
    param_6._2_2_ = (undefined2)((uint)param_1 >> 0x10);
    out(*puVar22,sVar25);
    puVar17 = param_1;
    puVar16 = puVar16 + 2;
    puVar22 = (uint *)in_stack_00000000;
    puVar23 = param_1;
    if (!bVar38) {
      *in_stack_00000000 = (uint *)((int)*in_stack_00000000 + (int)param_1);
      puVar17 = (uint *)CONCAT22(param_13._2_2_,CONCAT11(param_13._1_1_,(byte)param_13));
      param_2 = param_11;
      puVar16 = (uint *)ppuVar35;
      puVar22 = param_1;
    }
code_r0x00432a54:
    in_stack_00000000 = &param_9;
    param_8 = (uint *)&param_9;
    param_7._0_2_ = SUB42(puVar17,0);
    param_7._2_2_ = (undefined2)((uint)puVar17 >> 0x10);
    sVar25 = (short)param_2;
    out(*puVar16,sVar25);
    out((byte)puVar16[1],sVar25);
    bVar10 = in(sVar25);
    *(byte *)puVar22 = bVar10;
    sVar25 = sVar25 + 1;
    out(*(undefined4 *)((int)puVar16 + 5),sVar25);
    out(*(undefined4 *)((int)puVar16 + 9),sVar25);
    bVar10 = in(sVar25);
    *(byte *)((int)puVar22 + 1) = bVar10;
    puVar28 = (uint *)CONCAT13(param_12._3_1_,
                               CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(char)param_12)));
    pcVar15 = (char *)CONCAT22(param_13._2_2_,CONCAT11(param_13._1_1_,(byte)param_13));
    iVar6 = CONCAT22(param_14._2_2_,CONCAT11(param_14._1_1_,(char)param_14));
    out((char)*param_9,CONCAT11(param_13._1_1_,(byte)param_13));
    pcVar15[iVar6] = pcVar15[iVar6] + (char)param_15;
    puVar34 = (uint *)(CONCAT22(param_15._2_2_,CONCAT11(param_15._1_1_,(char)param_15)) + 1);
    *(byte *)puVar34 = *(byte *)puVar34 + (char)param_12;
    puVar22 = (uint *)(iVar6 + 1);
    bVar11 = (byte)puVar34;
    *(byte *)puVar34 = *(byte *)puVar34 + bVar11;
    *(byte *)puVar34 = *(byte *)puVar34 + bVar11;
    bVar10 = *(byte *)puVar34;
    *(byte *)puVar34 = *(byte *)puVar34 + bVar11;
    *(byte *)puVar34 = *(byte *)puVar34 + bVar11 + CARRY1(bVar10,bVar11);
    *pcVar15 = *pcVar15 + -0x43;
    bVar36 = CARRY1(*(byte *)puVar34,(byte)puVar22);
    *(byte *)puVar34 = *(byte *)puVar34 + (byte)puVar22;
    pbVar31 = (byte *)((int)puVar28 + (int)puVar34 * 2 + 0x6f);
    bVar10 = (byte)param_13 + *pbVar31;
    bVar37 = CARRY1((byte)param_13,*pbVar31) || CARRY1(bVar10,bVar36);
    bVar39 = SCARRY1((byte)param_13,*pbVar31) != SCARRY1(bVar10,bVar36);
    cVar24 = bVar10 + bVar36;
    param_2 = (uint *)CONCAT31((int3)((uint)pcVar15 >> 8),cVar24);
    bVar38 = cVar24 < '\0';
    bVar36 = cVar24 == '\0';
    puVar33 = (uint *)((int)param_9 + 2);
    out(*(undefined1 *)((int)param_9 + 1),(short)param_2);
    unaff_EBP = param_10;
    param_9 = puVar34;
    ppuVar9 = (uint **)puVar17;
code_r0x00432a86:
    puVar17 = puVar34;
    if (bVar36) {
      cVar24 = (char)puVar17;
      *(byte *)puVar17 = (byte)*puVar17 + cVar24;
      *(byte *)puVar17 = (byte)*puVar17 + cVar24;
      *(byte *)puVar17 = (byte)*puVar17 + cVar24;
      puVar17 = (uint *)((int)puVar17 - *puVar28);
    }
    else {
      bVar36 = false;
      param_1 = puVar17;
      if (!bVar38) {
code_r0x00432a8a:
        param_9 = param_1;
        uVar20 = SUB42(param_2,0);
        out(*puVar33,uVar20);
        if (bVar39) goto code_r0x00432b03;
        if (bVar37 || bVar36) {
          *(byte *)((int)puVar33 + 0x5c004331) =
               *(byte *)((int)puVar33 + 0x5c004331) + (char)puVar22;
          *param_1 = (uint)(*param_1 + (int)param_1);
          uVar12 = in(0xdc);
          pbVar31 = (byte *)(CONCAT22((short)((uint)param_1 >> 0x10),
                                      CONCAT11((char)((uint)param_1 >> 8) + (char)puVar28 +
                                               (char)puVar22 + '\x01',uVar12)) + 1);
          bVar10 = *pbVar31;
          bVar11 = (byte)((uint)puVar28 >> 8);
          *pbVar31 = *pbVar31 + bVar11;
          puVar23 = (uint *)((int)puVar22 + 2);
          pcVar15 = (char *)(CONCAT22((short)((uint)pbVar31 >> 0x10),
                                      CONCAT11((char)((uint)pbVar31 >> 8) + (char)param_2,
                                               -CARRY1(bVar10,bVar11))) + 1);
          *pcVar15 = *pcVar15 + bVar11;
          *(byte *)puVar28 = (byte)*puVar28 + 0x10;
          pbVar31 = (byte *)((int)&param_9 + (int)(puVar33 + 1));
          *pbVar31 = *pbVar31 + (char)((uint)puVar23 >> 8);
          param_1 = (uint *)(((uint)pcVar15 ^ 0x40) + 1);
          goto code_r0x00432b1f;
        }
        out((byte)puVar33[1],uVar20);
        puVar23 = (uint *)((int)puVar22 + *param_1);
        param_8 = (uint *)CONCAT22(param_8._2_2_,param_7._0_2_);
        puVar16 = (uint *)((int)puVar33 + 6);
        out(*(byte *)((int)puVar33 + 5),uVar20);
        if (CARRY4((uint)puVar22,*param_1)) {
          bVar10 = (byte)*param_1 + (byte)puVar23;
          bVar36 = CARRY1((byte)*param_1,(byte)puVar23) || 0xfe < bVar10;
          *(byte *)param_1 = bVar10 + 1;
          param_9 = puVar28;
        }
        else {
          in_stack_00000000 = (uint **)((int)in_stack_00000000 + -1);
          puVar1 = (ushort *)((int)(param_1 + 2) + (int)param_2);
          sVar25 = ((ushort)puVar16 & 3) - (*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
          bVar36 = false;
          param_9 = (uint *)&param_9;
        }
        goto code_r0x00432aa8;
      }
    }
  }
  else {
    *(int *)(param_3 + 6) = (int)(*(int *)(param_3 + 6) + (int)unaff_EBX);
    out((byte)*puVar16,(short)param_2);
    puVar22 = (uint *)0x0;
    puVar16 = (uint *)(unaff_ESI + 2);
    puVar23 = (uint *)in_stack_00000000;
    if (param_3 == 2) goto code_r0x00432762;
    cVar24 = (&stack0x00000072)[in_GS_OFFSET + ((int)param_1 + 0x74617453) * 2];
    cVar13 = (char)param_2;
    puVar3 = (undefined4 *)segment(in_SS,(short)&param_11 + -4);
    *puVar3 = param_7;
    param_1 = param_10;
    puVar22 = param_9;
    param_2 = param_8;
    puVar28 = param_7;
    unaff_EBP = param_5;
    puVar16 = param_4;
    ppuVar35 = (uint **)param_7;
    if (cVar13 == '\0' && cVar24 == '\0') goto code_r0x00432771;
    bVar36 = CARRY4(*param_4,(uint)param_10);
    *param_4 = *param_4 + (int)param_10;
    puVar22 = (uint *)((int)param_9 + 1);
    puVar1 = (ushort *)((int)param_7 + 0x65);
    bVar38 = 0 < (short)-(*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)bVar38 * -(*puVar1 & 3);
    puVar28 = param_10;
    if (SCARRY4((int)param_9,1)) goto code_r0x0043278e;
    sVar25 = (short)param_8 + 1;
    out(*param_4,sVar25);
    out(param_4[1],sVar25);
    bVar10 = in(sVar25);
    *(byte *)in_stack_00000000 = bVar10;
    param_2 = (uint *)CONCAT31((int3)in_stack_00000000,cStack_1);
    bVar10 = (byte)((uint)in_stack_00000000 >> 0x18);
    puVar22 = (uint *)CONCAT13(param_4._2_1_,CONCAT21(param_4._0_2_,bVar10));
    iVar6 = CONCAT13(param_5._2_1_,CONCAT21(param_5._0_2_,param_4._3_1_));
    uVar20 = SUB42(param_2,0);
    out((byte)*puStack_11,uVar20);
    *(byte *)((int)puVar22 + (int)param_2) = *(byte *)((int)puVar22 + (int)param_2) + param_4._3_1_;
    *(char *)(iVar6 + 0x1f) = *(char *)(iVar6 + 0x1f) + (char)(iVar6 + 1);
    unaff_EBX = (uint *)((int)puStack_5 + 1);
    pbVar31 = (byte *)(iVar6 + 1 + (int)param_2);
    cVar24 = (char)((uint)unaff_EBX >> 8);
    *pbVar31 = *pbVar31 + cVar24;
    pbVar31 = (byte *)(iVar6 + 2 + (int)param_2);
    *pbVar31 = *pbVar31 + cVar24;
    pcVar15 = (char *)(iVar6 + 3);
    *pcVar15 = *pcVar15 + (char)pcVar15;
    *unaff_EBX = *unaff_EBX & (uint)pcVar15;
    *pcVar15 = *pcVar15 + cStack_1;
    "TUnDockEvent"[iVar6 + 2] = "TUnDockEvent"[iVar6 + 2] + cStack_1;
    pbVar31 = (byte *)((int)&param_5 + (int)param_2 * 2 + 3);
    bVar36 = false;
    *pbVar31 = *pbVar31 | bVar10;
    param_5._0_2_ = (undefined2)((uint)puStack_d >> 8);
    param_5._2_1_ = (char)((uint)puStack_d >> 0x18);
    out(*(byte *)((int)puStack_11 + 1),uVar20);
    out(*(undefined4 *)((int)puStack_11 + 2),uVar20);
    puVar1 = (ushort *)((int)puStack_5 + 0x46);
    sVar25 = ((ushort)puStack_d & 3) - (*puVar1 & 3);
    bVar38 = 0 < sVar25;
    *puVar1 = *puVar1 + (ushort)bVar38 * sVar25;
    if (!bVar38) {
      out(*(byte *)((int)puStack_11 + 6),uVar20);
      bVar10 = (byte)(iVar6 + 4);
      param_1 = (uint *)CONCAT31((int3)((uint)(iVar6 + 4) >> 8),bVar10 + 8);
      param_4._0_2_ = puStack_19._0_2_;
      puVar16 = puStack_11 + 2;
      out(*(byte *)((int)puStack_11 + 7),uVar20);
      puVar23 = puVar22;
      unaff_EDI = puStack_15;
      in_ES = puStack_19._0_2_;
      in_stack_00000000 = (uint **)unaff_EBX;
      if (0xf7 < bVar10) goto code_r0x00432760;
      goto code_r0x00432759;
    }
    in_stack_00000000 = (uint **)CONCAT13(param_5._3_1_,(int3)((uint)puStack_d >> 8));
    param_1 = (uint *)CONCAT13(param_12._3_1_,
                               CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(char)param_12)));
    puVar22 = param_11;
    param_2 = param_10;
    puVar28 = param_9;
    unaff_EBP = param_7;
    puVar16 = (uint *)param_6;
    puVar23 = (uint *)param_6;
    ppuVar35 = (uint **)param_7;
code_r0x004327b2:
    param_6._2_2_ = (undefined2)((uint)puVar23 >> 0x10);
    puVar34 = (uint *)in_stack_00000000;
    if (bVar36) {
      bVar36 = true;
      param_7._0_2_ = puStack_19._0_2_;
      if (!bVar38) {
        param_12._0_1_ = (char)&param_13;
        param_12._1_1_ = (char)((uint)&param_13 >> 8);
        param_12._2_1_ = (undefined1)((uint)&param_13 >> 0x10);
        param_12._3_1_ = (undefined1)((uint)&param_13 >> 0x18);
        puVar28 = (uint *)((int)puVar28 + 1);
        puVar17 = puVar16;
        goto code_r0x00432820;
      }
code_r0x00432832:
      uVar18 = (uint)bVar36;
      bVar38 = CARRY4((uint)pbRam6c666e49,(uint)puVar22);
      pbVar31 = pbRam6c666e49 + (int)puVar22;
      bVar36 = bVar38 || CARRY4((uint)pbVar31,uVar18);
      pbRam6c666e49 = pbVar31 + uVar18;
      if (pbRam6c666e49 != (byte *)0x0) {
        param_7._0_2_ = CONCAT11(param_13._1_1_,(byte)param_13);
code_r0x004328a0:
        param_13._0_1_ = (byte)&param_14;
        param_13._1_1_ = (undefined1)((uint)&param_14 >> 8);
        param_13._2_2_ = (undefined2)((uint)&param_14 >> 0x10);
        in_stack_00000000 = (uint **)((int)in_stack_00000000 + -1);
        goto code_r0x004328a2;
      }
      uVar20 = SUB42(param_2,0);
      out((byte)*puVar16,uVar20);
      puVar1 = (ushort *)((int)unaff_EBP + 0x52);
      *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
      puVar1 = (ushort *)((byte *)((int)(unaff_EBP + 0x15) + (int)param_1) + in_GS_OFFSET);
      uVar30 = (ushort)(byte *)((int)puVar16 + 1);
      sVar25 = (uVar30 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      param_12._0_1_ = (char)param_2;
      param_12._1_1_ = (char)((uint)param_2 >> 8);
      param_12._2_1_ = (undefined1)((uint)param_2 >> 0x10);
      param_12._3_1_ = (undefined1)((uint)param_2 >> 0x18);
      puVar1 = (ushort *)((byte *)((int)(param_1 + 2) + (int)param_2) + in_GS_OFFSET);
      sVar25 = (uVar30 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      unaff_EBP = (uint *)((int)unaff_EBP + -1);
      puVar34 = (uint *)((int)puVar16 + 5);
      out(*(undefined4 *)((int)puVar16 + 1),uVar20);
      bVar36 = (POPCOUNT((uint)unaff_EBP & 0xff) & 1U) == 0;
      if (unaff_EBP == (uint *)0x0) {
        param_14._0_1_ = (char)param_1;
        param_14._1_1_ = (char)((uint)param_1 >> 8);
        param_14._2_2_ = (undefined2)((uint)param_1 >> 0x10);
        out(*puVar34,uVar20);
        puVar16 = (uint *)((int)puVar16 + 9);
        puVar34 = (uint *)in_stack_00000000;
        in_ES = param_7._0_2_;
        if (!bVar38 && !CARRY4((uint)pbVar31,uVar18)) {
          *in_stack_00000000 = (uint *)((int)*in_stack_00000000 + (int)param_1);
          param_1 = (uint *)CONCAT22(param_13._2_2_,CONCAT11(param_13._1_1_,(byte)param_13));
          param_2 = param_11;
          puVar28 = param_10;
          puVar16 = (uint *)ppuVar35;
          puVar34 = puVar23;
        }
        goto code_r0x00432852;
      }
      bVar38 = false;
code_r0x004328bf:
      bVar37 = (longlong)(int)&param_10 !=
               (longlong)*(int *)((int)in_stack_00000000 + in_GS_OFFSET + 0x68) * 0x6e490774;
      if (bVar38) {
code_r0x0043292e:
        if (!bVar37) {
          *(uint *)((int)unaff_EBP + 0x69) = *(uint *)((int)unaff_EBP + 0x69) | (uint)puVar22;
          puVar16 = (uint *)((int)puVar34 + 1);
          out((byte)*puVar34,(short)param_2);
          param_1 = (uint *)((int)param_1 + -1);
          bVar36 = param_1 == (uint *)0x0;
          bVar37 = (longlong)(int)&param_10 !=
                   (longlong)*(int *)((int)in_stack_00000000 + in_GS_OFFSET + 0x68) * 0x6e490774;
          bVar39 = bVar37;
          goto code_r0x0043293f;
        }
        bVar38 = unaff_EBP == (uint *)0x1;
        unaff_EBP = (uint *)((longlong)(int)puVar34[0x12] * 0x68676965);
        bVar37 = (longlong)(int)unaff_EBP != (longlong)(int)puVar34[0x12] * 0x68676965;
code_r0x0043293b:
        if (!bVar38) {
          bVar39 = SBORROW4((int)puVar22,1);
          puVar22 = (uint *)((int)puVar22 + -1);
          bVar36 = puVar22 == (uint *)0x0;
          puVar16 = (uint *)((int)puVar34 + 1);
          out((byte)*puVar34,(short)param_2);
          goto code_r0x0043293f;
        }
        *param_1 = (uint)(*param_1 + (int)puVar22);
code_r0x00432946:
        unaff_EBP = (uint *)CONCAT13(param_12._3_1_,
                                     CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(char)param_12)
                                             ));
        puVar28 = (uint *)CONCAT22(param_14._2_2_,CONCAT11(param_14._1_1_,(char)param_14));
        param_2 = (uint *)CONCAT22(param_15._2_2_,CONCAT11(param_15._1_1_,(char)param_15));
        param_1 = param_17;
        puVar22 = param_16;
        puVar16 = param_11;
        in_stack_00000000 = (uint **)param_10;
code_r0x00432945:
        pbVar31 = (byte *)((int)unaff_EBP + 0x61);
        bVar37 = false;
        *pbVar31 = *pbVar31 | (byte)puVar22;
        if ((char)*pbVar31 < '\0') {
code_r0x004329a1:
          param_10 = (uint *)&param_8;
          bVar39 = SBORROW4((int)in_stack_00000000,1);
          in_stack_00000000 = (uint **)((int)in_stack_00000000 + -1);
        }
        else {
          if ((longlong)(int)&param_11 !=
              (longlong)*(int *)(&stack0x00000084 + (int)puVar16 * 2) * 0x746e4907) {
            puVar16 = (uint *)CONCAT13(param_12._3_1_,
                                       CONCAT12(param_12._2_1_,
                                                CONCAT11(param_12._1_1_,(char)param_12)));
            unaff_EBP = (uint *)CONCAT22(param_13._2_2_,CONCAT11(param_13._1_1_,(byte)param_13));
            puVar28 = (uint *)CONCAT22(param_15._2_2_,CONCAT11(param_15._1_1_,(char)param_15));
            param_1 = param_18;
            puVar22 = param_17;
            param_2 = param_16;
            in_stack_00000000 = (uint **)param_11;
          }
          puVar34 = (uint *)((int)unaff_EBP + 0x61);
          bVar37 = false;
          bVar39 = false;
          *puVar34 = *puVar34 | (uint)puVar22;
          bVar38 = *puVar34 == 0;
          if (-1 < (int)*puVar34) goto code_r0x0043295c;
          param_10 = (uint *)0x65;
        }
      }
      else {
        if (!bVar37) {
          param_9 = (uint *)CONCAT22(param_9._2_2_,param_7._0_2_);
        }
        param_10 = param_2;
        bVar38 = false;
        if (!bVar37) goto code_r0x0043293b;
        if (!bVar36) {
          sVar25 = (short)param_2 + 1;
          out(*puVar34,sVar25);
          out(puVar34[1],sVar25);
          bVar10 = in(sVar25);
          *(byte *)in_stack_00000000 = bVar10;
          iVar6 = CONCAT22(param_15._2_2_,CONCAT11(param_15._1_1_,(char)param_15));
          out((char)*param_11,CONCAT11(param_15._1_1_,(char)param_15));
          *(char *)((int)param_16 + iVar6) = *(char *)((int)param_16 + iVar6) + (char)param_17;
          pcVar15 = (char *)((int)param_17 + iVar6 + 1);
          *pcVar15 = *pcVar15 + param_14._1_1_;
          pcVar15 = (char *)((int)param_17 + iVar6 + 2);
          *pcVar15 = *pcVar15 + param_14._1_1_;
          pbVar31 = (byte *)((int)param_17 + 3);
          bVar10 = *pbVar31;
          bVar11 = (byte)pbVar31;
          *pbVar31 = *pbVar31 + bVar11;
          *pbVar31 = *pbVar31 + bVar11 + CARRY1(bVar10,bVar11);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        puVar3 = (undefined4 *)segment(in_SS,(short)&param_10 + -4);
        *puVar3 = 0x6e490774;
        bVar36 = false;
        puVar16 = puVar34;
        bVar39 = true;
code_r0x0043293f:
        if (!bVar36) {
          if (bVar37) goto code_r0x00432946;
          goto code_r0x00432945;
        }
      }
      puVar1 = (ushort *)((int)param_1 * 2 + 5);
      sVar25 = ((ushort)puVar16 & 3) - (*puVar1 & 3);
      bVar36 = 0 < sVar25;
      *puVar1 = *puVar1 + (ushort)bVar36 * sVar25;
      param_8 = (uint *)0xb746669;
      uVar20 = param_7._0_2_;
code_r0x004329b0:
      param_7._0_2_ = SUB42(&param_8,0);
      param_7._2_2_ = (undefined2)((uint)&param_8 >> 0x10);
      param_6._0_2_ = SUB42(puVar28,0);
      param_6._2_2_ = (undefined2)((uint)puVar28 >> 0x10);
      param_9 = (uint *)0x53746669;
      puVar17 = param_1;
      puVar34 = puVar16;
      ppuVar35 = in_stack_00000000;
      param_7._0_2_ = uVar20;
      ppuVar9 = &param_8;
      puVar23 = puVar28;
      if (bVar36) goto code_r0x00432a1a;
code_r0x004329bb:
      bVar36 = CARRY1((byte)*param_2,(byte)puVar22);
      *(byte *)param_2 = (byte)*param_2 + (byte)puVar22;
      uVar18 = *param_2;
      param_7._0_2_ = SUB42(ppuVar35,0);
      param_7._2_2_ = (undefined2)((uint)ppuVar35 >> 0x10);
      param_6._0_2_ = 0x6565;
      param_6._2_2_ = 0x446c;
      in_stack_00000000 = (uint **)((int)ppuVar35 + 1);
      bVar10 = in((short)param_2);
      *(byte *)ppuVar35 = bVar10;
      puVar23 = puVar22;
      ppuVar9 = ppuVar35;
      if ((byte)uVar18 == 0) {
code_r0x00432a28:
        ppuVar35 = &param_5;
        param_5._0_2_ = SUB42(puVar28,0);
        param_5._2_1_ = (char)((uint)puVar28 >> 0x10);
        param_5._3_1_ = (undefined1)((uint)puVar28 >> 0x18);
        puVar16 = (uint *)((int)puVar34 + 1);
        out((byte)*puVar34,(short)param_2);
        if (!bVar36) {
          param_7._0_2_ = SUB42(&param_5,0);
          param_7._2_2_ = (undefined2)((uint)&param_5 >> 0x10);
          in_stack_00000000 = (uint **)((int)in_stack_00000000 + -1);
          goto code_r0x00432a31;
        }
        bVar36 = CARRY1(bRam66696853,(byte)param_1);
        bRam66696853 = bRam66696853 + (byte)param_1;
        bVar38 = bRam66696853 == 0;
        param_7._0_2_ = uVar20;
        if (!bVar38) goto code_r0x00432a3e;
code_r0x00432a49:
        bVar10 = (byte)*param_1 + (byte)puVar23;
        bVar38 = CARRY1((byte)*param_1,(byte)puVar23) || CARRY1(bVar10,bVar36);
        *(byte *)param_1 = bVar10 + bVar36;
        ppuVar35 = ppuVar9;
        goto code_r0x00432a4b;
      }
      puVar22 = (uint *)((int)puVar22 + -1);
      puVar16 = (uint *)((int)puVar34 + 1);
      out((byte)*puVar34,(short)param_2);
      puVar23 = (uint *)0x0;
      uVar20 = (undefined2)param_6;
      if (puVar22 != (uint *)0x0) {
        puVar23 = (uint *)0x446c6565;
        if (!bVar36) goto code_r0x004329d0;
        goto code_r0x004329da;
      }
code_r0x00432a31:
      puVar1 = (ushort *)((int)param_1 * 2 + 5);
      sVar25 = ((ushort)puVar16 & 3) - (*puVar1 & 3);
      bVar38 = 0 < sVar25;
      *puVar1 = *puVar1 + (ushort)bVar38 * sVar25;
      param_6._0_2_ = SUB42(puVar28,0);
      param_6._2_2_ = (undefined2)((uint)puVar28 >> 0x10);
      param_5._0_2_ = 0x6669;
      param_5._2_1_ = 't';
      param_5._3_1_ = 0xb;
      param_7._0_2_ = uVar20;
      ppuVar9 = ppuVar35;
code_r0x00432a3e:
      param_9 = (uint *)0x53746669;
      if (!bVar38) goto code_r0x00432a49;
code_r0x00432aa8:
      unaff_EBP = (uint *)((int)unaff_EBP + -1);
      sVar25 = (short)param_2;
      out(*puVar16,sVar25);
      if (unaff_EBP == (uint *)0x0) {
        out(puVar16[1],sVar25);
        puVar16 = puVar16 + 2;
        puVar23 = (uint *)in_stack_00000000;
        if (!bVar36) {
          *in_stack_00000000 = (uint *)((int)*in_stack_00000000 + (int)param_1);
          sVar25 = CONCAT11(param_13._1_1_,(byte)param_13);
          puVar16 = param_9;
          puVar23 = param_1;
        }
        out(*puVar16,sVar25);
        puVar22 = (uint *)((int)puVar16 + 5);
        out((byte)puVar16[1],sVar25);
        in_stack_00000000 = (uint **)((int)puVar23 + 1);
        bVar10 = in(sVar25);
        *(byte *)puVar23 = bVar10;
        sVar25 = sVar25 + 1;
        param_8 = param_1;
code_r0x00432ac2:
        out(*puVar22,sVar25);
        out(puVar22[1],sVar25);
        bVar10 = in(sVar25);
        *(byte *)in_stack_00000000 = bVar10;
        out((char)*param_8,CONCAT11(param_12._1_1_,(char)param_12));
        pcVar15 = (char *)(CONCAT22(param_13._2_2_,CONCAT11(param_13._1_1_,(byte)param_13)) +
                          CONCAT13(param_12._3_1_,
                                   CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(char)param_12)))
                          );
        *pcVar15 = *pcVar15 + (char)param_14;
        pbVar31 = (byte *)(CONCAT22(param_14._2_2_,CONCAT11(param_14._1_1_,(char)param_14)) + 1);
        bVar11 = (byte)pbVar31;
        *pbVar31 = *pbVar31 + bVar11;
        *pbVar31 = *pbVar31 + bVar11;
        bVar10 = *pbVar31;
        *pbVar31 = *pbVar31 + bVar11;
        *pbVar31 = *pbVar31 + bVar11 + CARRY1(bVar10,bVar11);
        pcVar15 = (char *)((uint)pbVar31 & 0xffffff2b);
        cVar24 = (char)pcVar15;
        *pcVar15 = *pcVar15 + cVar24;
        *pcVar15 = *pcVar15 + cVar24;
        *pcVar15 = *pcVar15 + cVar24;
        *pcVar15 = *pcVar15 + cVar24;
        pcVar15[-0x63ffbcd5] = pcVar15[-0x63ffbcd5] + param_12._1_1_;
        pcVar15 = pcVar15 + -0x43;
        cVar24 = (char)pcVar15;
        *pcVar15 = *pcVar15 + cVar24;
        *pcVar15 = *pcVar15 + cVar24;
        *pcVar15 = *pcVar15 + cVar24;
        return;
      }
code_r0x00432b1f:
      puVar16 = param_9;
      *(byte *)param_1 = (byte)*param_1 + (char)puVar28;
      pbVar31 = (byte *)((int)puVar28 + 1);
      uVar18 = *param_1;
      bVar11 = (byte)pbVar31;
      *(byte *)param_1 = (byte)*param_1 + bVar11;
      *(byte *)((int)puVar23 + 0x7fb40043) =
           *(byte *)((int)puVar23 + 0x7fb40043) + bVar11 + CARRY1((byte)uVar18,bVar11);
      bVar10 = (byte)((uint)pbVar31 >> 8);
      pcVar15 = (char *)CONCAT31((int3)((uint)pbVar31 >> 8),bVar11 + bVar10);
      *(undefined2 *)pbVar31 = param_7._0_2_;
      *(byte *)(puVar23 + 0x11) = (byte)puVar23[0x11] + bVar10 + CARRY1(bVar11,bVar10);
      pcVar15[0x43] = pcVar15[0x43] + bVar10;
      *pcVar15 = *pcVar15 + bVar11;
      param_9 = (uint *)0x43;
      uVar20 = (undefined2)((uint)pbVar31 >> 0x10);
      cVar24 = in(0xd9);
      cVar19 = bVar10 * '\x02' + bVar11;
      cVar13 = cVar24 + -0x23;
      uVar18 = CONCAT31((int3)(CONCAT22(uVar20,CONCAT11(cVar19,cVar24)) >> 8),cVar13);
      pbVar31 = (byte *)((int)puVar23 + 3);
      *(char *)(uVar18 + 0x5d) = *(char *)(uVar18 + 0x5d) + cVar13;
      pcVar15 = (char *)(uVar18 + 0xa400437b);
      cVar24 = (char)((uint)pbVar31 >> 8);
      *pcVar15 = *pcVar15 + cVar24;
      if ((POPCOUNT(*pcVar15) & 1U) == 0) {
        cVar27 = (char)((uint)param_2 >> 8);
        (&stack0x0000005b)[(int)in_stack_00000000 * 2] =
             (&stack0x0000005b)[(int)in_stack_00000000 * 2] + cVar27;
        pbVar2 = (byte *)((int)in_stack_00000000 + (int)((int)puVar28 + 2) * 2 + 0x66c80043);
        *pbVar2 = *pbVar2 + cVar13;
        *(char *)puVar16 = (char)*puVar16 + cVar24;
        pbVar2 = (byte *)((int)in_stack_00000000 + (int)unaff_EBP * 2 + 0x43);
        *pbVar2 = *pbVar2 + cVar13;
        cVar21 = (char)pbVar31;
        cVar19 = cVar19 + cVar21;
        cVar14 = cVar13 + (char)param_2;
        pcVar15 = (char *)CONCAT31((int3)(CONCAT22(uVar20,CONCAT11(cVar19,cVar13)) >> 8),cVar14);
        pcVar15[-0x23ffbc72] = pcVar15[-0x23ffbc72] + cVar27;
        *(byte *)((int)param_2 + 0x43) = *(byte *)((int)param_2 + 0x43) + cVar24;
        pcVar15[0x60] = pcVar15[0x60] + cVar21;
        pbVar2 = (byte *)((int)puVar28 + (int)unaff_EBP * 2 + 0x6b04004a);
        *pbVar2 = *pbVar2 + cVar21;
        *pcVar15 = *pcVar15 + (char)puVar28 + '\b';
        puVar16 = (uint *)((int)param_10 + 1);
        out((char)*param_10,(short)param_2);
        cVar19 = cVar19 + cVar14;
        uVar18 = (uint)CONCAT11(cVar19,cVar14);
        bVar10 = in((short)param_2);
        *(byte *)in_stack_00000000 = bVar10;
        pcVar15 = (char *)((int)param_10 + (int)((int)in_stack_00000000 + 1) * 2 + -0x709fffbc);
        *pcVar15 = *pcVar15 + cVar19;
      }
      pbVar31[(int)puVar16 * 2] = pbVar31[(int)puVar16 * 2] + (char)uVar18;
      pbVar31 = (byte *)((int)puVar23 + (int)puVar16 * 2 + 0x46);
      *pbVar31 = *pbVar31 + cVar24;
      piVar8 = (int *)CONCAT22(param_14._2_2_,CONCAT11(param_14._1_1_,(char)param_14));
      *(char *)((int)param_16 + 0x71) = *(char *)((int)param_16 + 0x71) + (byte)param_13 + 1;
      pcVar15 = (char *)(CONCAT22(param_13._2_2_,CONCAT11(param_13._1_1_,(byte)param_13)) + 2);
      *(char *)param_10 = (char)*param_10 + (char)param_15;
      cVar24 = (char)param_16;
      *(char *)param_16 = (char)*param_16 + cVar24;
      *(char *)param_16 = (char)*param_16 + cVar24;
      *(char *)piVar8 = (char)*piVar8 + cVar24;
      *(char *)param_16 = (char)*param_16 + cVar24;
      *(char *)((int)(param_16 + 0x200010) + (int)piVar8) =
           *(char *)((int)(param_16 + 0x200010) + (int)piVar8) + (char)param_14;
      *(char *)param_16 = (char)*param_16 + cVar24;
      param_16[-1] = (uint)param_16;
      *pcVar15 = *pcVar15 + (char)param_15;
      *piVar8 = (int)&param_17 + *piVar8;
      cVar24 = (char)uRam07020400 + *pcVar15 + (char)*param_10;
      *(char *)param_9 =
           (char)*param_9 +
           cVar24 + *(char *)CONCAT31((int3)((uint)uRam07020400 >> 8),cVar24) + (char)*piVar8 +
           cRam0a020802;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar20 = SUB42(param_2,0);
    out(*puVar16,uVar20);
    puVar1 = (ushort *)((int)puVar28 + 0x45);
    sVar25 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
    puVar17 = puVar16 + 1;
    param_7._0_2_ = puStack_19._0_2_;
    if (0 >= sVar25) {
      out((byte)puVar16[1],uVar20);
      bVar10 = (byte)puVar22;
      puVar22 = (uint *)CONCAT31((int3)((uint)puVar22 >> 8),bVar10 + (byte)*param_1);
      param_12._1_1_ = (char)puStack_19._0_2_;
      param_12._2_1_ = (undefined1)((ushort)puStack_19._0_2_ >> 8);
      param_11._1_3_ = SUB43(puVar28,0);
      param_12._0_1_ = (char)((uint)puVar28 >> 0x18);
      pbVar31 = (byte *)((int)puVar16 + 6);
      out(*(byte *)((int)puVar16 + 5),uVar20);
      if (CARRY1(bVar10,(byte)*param_1)) {
        *param_2 = *param_2 | (uint)puVar22;
      }
code_r0x004327c8:
      param_5._2_1_ = (char)&param_6 + '\x02';
      param_5._3_1_ = (undefined1)((uint)((int)&param_6 + 2) >> 8);
      param_6._0_2_ = (undefined2)((uint)((int)&param_6 + 2) >> 0x10);
      puVar1 = (ushort *)((int)puVar22 * 2 + 10);
      sVar25 = ((ushort)pbVar31 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      puVar34 = (uint *)((int)in_stack_00000000 + -2);
      puVar1 = (ushort *)((byte *)((int)in_stack_00000000 + 0x52) + (int)puVar22);
      sVar25 = ((ushort)pbVar31 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
      bVar36 = false;
      puVar17 = puVar28;
      in_ES = puStack_19._0_2_;
      goto code_r0x004327e0;
    }
code_r0x00432820:
    uVar20 = SUB42(param_2,0);
    out(*puVar17,uVar20);
    puVar1 = (ushort *)((int)puVar28 + 0x43);
    sVar25 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
    bVar10 = in(uVar20);
    *(byte *)puVar34 = bVar10;
    bVar36 = (longlong)(int)&param_13 != (longlong)*(int *)((int)unaff_EBP + 0x6e) * 0x43540874;
    out(puVar17[1],uVar20);
    puVar16 = (uint *)((int)puVar17 + 9);
    out((byte)puVar17[2],uVar20);
    in_stack_00000000 = (uint **)((int)puVar34 + 1);
    if (0 >= sVar25) {
      out(*puVar16,uVar20);
      in_stack_00000000 = (uint **)((int)puVar34 + 2);
      bVar10 = in(uVar20);
      *(byte *)((int)puVar34 + 1) = bVar10;
      puVar16 = (uint *)((int)puVar17 + 0xd);
      goto code_r0x00432832;
    }
code_r0x004328a2:
    puVar1 = (ushort *)((int)(puVar22 + 2) + (int)param_1);
    sVar25 = ((ushort)puVar16 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar25) * sVar25;
    puVar34 = (uint *)((int)puVar16 + -1);
    if (bVar36 || puVar34 == (uint *)0x0) {
      if ((longlong)(int)&param_13 ==
          (longlong)*(int *)(&stack0x00000090 + (int)puVar34 * 2) * 0x746e4907) {
        puVar17 = puVar16 + 0x19;
        bVar37 = false;
        *puVar17 = *puVar17 | (uint)puVar22;
        bVar38 = *puVar17 == 0;
        bVar36 = (POPCOUNT(*puVar17 & 0xff) & 1U) == 0;
        if (!bVar38) goto code_r0x00432907;
      }
      else {
        puVar34 = (uint *)((int)puVar16 + -2);
        bVar38 = puVar34 == (uint *)0x0;
        bVar36 = (POPCOUNT((uint)puVar34 & 0xff) & 1U) == 0;
      }
      goto code_r0x004328bf;
    }
    if (bVar36) {
      if ((POPCOUNT((uint)puVar34 & 0xff) & 1U) != 0) {
        unaff_EBP = (uint *)((int)unaff_EBP + 1);
        bVar37 = true;
code_r0x00432907:
        unaff_EBP = (uint *)((int)unaff_EBP + 1);
        if (!bVar37 && unaff_EBP != (uint *)0x0) {
          out(*(byte *)puVar34,(short)param_2);
          puVar17 = param_1;
          goto code_r0x0043290c;
        }
        goto code_r0x00432970;
      }
      goto code_r0x0043296d;
    }
    *(byte *)param_1 = (byte)*param_1 + (char)param_1;
code_r0x00432970:
    cVar24 = (char)((uint)puVar28 >> 8);
    ((byte *)((int)param_1 + 1))[(int)param_2] = ((byte *)((int)param_1 + 1))[(int)param_2] + cVar24
    ;
    ((byte *)((int)param_1 + 2))[(int)param_2] = ((byte *)((int)param_1 + 2))[(int)param_2] + cVar24
    ;
    ((byte *)((int)param_1 + 3))[(int)param_2] = ((byte *)((int)param_1 + 3))[(int)param_2] + cVar24
    ;
    puVar16 = param_1 + 1;
    bVar10 = (byte)puVar22;
    *(byte *)(puVar28 + 0x10ca6130) = (byte)puVar28[0x10ca6130] + bVar10;
    uVar18 = *puVar16;
    *(byte *)puVar16 = (byte)*puVar16 + bVar10;
    pbVar31 = (byte *)((int)unaff_EBP + (int)puVar22 * 2 + 0x6f);
    *pbVar31 = *pbVar31 + (char)param_2 + CARRY1((byte)uVar18,bVar10);
    if (*pbVar31 == 0) {
      param_12._0_1_ = (char)in_stack_00000000;
      param_12._1_1_ = (char)((uint)in_stack_00000000 >> 8);
      param_12._2_1_ = (undefined1)((uint)in_stack_00000000 >> 0x10);
      param_12._3_1_ = (undefined1)((uint)in_stack_00000000 >> 0x18);
      param_11 = (uint *)0x456c6565;
code_r0x004329f9:
      *(byte *)((int)puVar16 + (int)param_2) =
           *(byte *)((int)puVar16 + (int)param_2) + (char)((uint)puVar28 >> 8);
      pbVar31 = (byte *)((int)puVar16 + 1);
      bVar11 = (byte)pbVar31;
      *pbVar31 = *pbVar31 + bVar11;
      *pbVar31 = *pbVar31 + bVar11;
      bVar10 = *pbVar31;
      *pbVar31 = *pbVar31 + bVar11;
      *pbVar31 = *pbVar31 + bVar11 + CARRY1(bVar10,bVar11);
      puVar17 = (uint *)((uint)pbVar31 | 0x2a);
      puVar28 = (uint *)((int)puVar28 + 1);
    }
    else {
      *(byte *)puVar16 = (byte)*puVar16 + (char)puVar16;
      *(byte *)puVar16 = (byte)*puVar16 + (char)puVar16;
      *(byte *)puVar16 = (byte)*puVar16 + (char)param_2;
      puVar17 = (uint *)((int)param_1 + 5);
      *(byte *)(puVar28 + 0x10ca8330) = (byte)puVar28[0x10ca8330] + bVar10;
    }
    bVar37 = CARRY1((byte)*puVar17,(byte)puVar22);
    *(byte *)puVar17 = (byte)*puVar17 + (byte)puVar22;
    param_12._0_1_ = (char)in_SS;
    param_12._1_1_ = (char)((ushort)in_SS >> 8);
    param_11 = &param_12;
    bVar39 = SBORROW4((int)unaff_EBP,1);
    unaff_EBP = (uint *)((int)unaff_EBP + -1);
    bVar38 = (int)unaff_EBP < 0;
    puVar16 = puVar34 + 1;
    out(*puVar34,(short)param_2);
    bVar36 = false;
    puVar34 = puVar17;
    puVar33 = puVar16;
    ppuVar9 = ppuVar35;
    if (unaff_EBP != (uint *)0x0) goto code_r0x00432a86;
    param_10 = (uint *)in_stack_00000000;
    param_9 = (uint *)0x556c6565;
    unaff_EBP = (uint *)0x0;
code_r0x00432a1a:
    uVar20 = SUB42(param_2,0);
    if (bVar39) {
      puVar22 = (uint *)((int)in_stack_00000000 + 1);
      bVar10 = in(uVar20);
      *(byte *)in_stack_00000000 = bVar10;
      goto code_r0x00432a54;
    }
    puVar33 = puVar16 + 1;
    out(*puVar16,uVar20);
    bVar39 = SCARRY4((int)unaff_EBP,1);
    unaff_EBP = (uint *)((int)unaff_EBP + 1);
    bVar36 = unaff_EBP == (uint *)0x0;
    if (!bVar37 && !bVar36) {
      puVar34 = (uint *)((int)puVar16 + 5);
      out((byte)*puVar33,uVar20);
      bVar36 = 0xf7 < (byte)puVar17;
      param_1 = (uint *)CONCAT31((int3)((uint)puVar17 >> 8),(byte)puVar17 + 8);
      param_6._0_2_ = param_7._0_2_;
      puVar23 = puVar22;
      uVar20 = param_7._0_2_;
      goto code_r0x00432a28;
    }
    param_1 = puVar17;
    if (-1 < (int)unaff_EBP) goto code_r0x00432a8a;
  }
  *(byte *)puVar17 = (byte)*puVar17 + (char)puVar17;
code_r0x00432b03:
  pcVar5 = (code *)swi(3);
  param_6 = (uint)puVar23;
  param_7 = (uint *)ppuVar9;
  (*pcVar5)();
  return;
}


