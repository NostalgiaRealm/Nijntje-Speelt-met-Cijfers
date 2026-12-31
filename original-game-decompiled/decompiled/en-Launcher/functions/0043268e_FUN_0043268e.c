
/* ==== FUN_0043268e @ 0043268e ==== 
 * signature: undefined __register FUN_0043268e(uint * param_1, uint * param_2, int param_3, uint * param_4, uint param_5, undefined4 param_6, uint * param_7, uint * param_8, byte * param_9, uint * param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, int param_15, undefined8 param_16)
 * body: 0043268e-00432690
 */

/* WARNING: Instruction at (ram,0x00432ab7) overlaps instruction at (ram,0x00432ab4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004326d2) */
/* WARNING: Removing unreachable block (ram,0x00432841) */
/* WARNING: Removing unreachable block (ram,0x00432848) */
/* WARNING: Removing unreachable block (ram,0x00432835) */
/* WARNING: Removing unreachable block (ram,0x0043277d) */
/* WARNING: Removing unreachable block (ram,0x00432994) */
/* WARNING: Removing unreachable block (ram,0x00432a8d) */
/* WARNING: Removing unreachable block (ram,0x00432a8f) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0043268e(uint *param_1,uint *param_2,int param_3,uint *param_4,uint param_5,
                 undefined4 param_6,uint *param_7,uint *param_8,byte *param_9,uint *param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 int param_15,undefined8 param_16)

{
  ushort *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined3 uVar4;
  undefined1 *puVar5;
  undefined3 uVar6;
  undefined3 uVar7;
  undefined3 uVar8;
  int *piVar9;
  undefined3 uVar10;
  int iVar11;
  byte bVar12;
  undefined1 uVar14;
  char cVar15;
  char cVar16;
  char cVar24;
  int iVar17;
  char *pcVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *puVar21;
  char *pcVar22;
  undefined2 uVar25;
  char cVar26;
  byte *pbVar27;
  char cVar28;
  short sVar29;
  short sVar30;
  undefined2 uVar31;
  char cVar32;
  byte bVar36;
  uint *unaff_EBX;
  uint *puVar33;
  uint *puVar34;
  char *pcVar35;
  undefined4 *puVar37;
  undefined2 *puVar38;
  uint unaff_EBP;
  ushort uVar39;
  undefined1 *unaff_ESI;
  undefined4 *puVar40;
  byte *pbVar41;
  undefined1 *puVar42;
  byte *pbVar43;
  uint *puVar44;
  uint *puVar45;
  uint *puVar46;
  undefined1 *unaff_EDI;
  uint *puVar47;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_GS_OFFSET;
  bool bVar48;
  byte in_AF;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  undefined4 *puVar52;
  undefined1 in_stack_00000000;
  undefined2 in_stack_00000001;
  undefined1 in_stack_00000003;
  undefined2 uStack_19;
  undefined2 uStack_17;
  undefined4 uStack_15;
  undefined2 uStack_11;
  undefined4 uStack_f;
  undefined2 uStack_b;
  undefined1 uStack_9;
  undefined1 uStack_8;
  short sStack_7;
  undefined4 uStack_5;
  undefined1 uStack_1;
  byte bVar13;
  uint uVar23;
  
  puVar44 = (uint *)CONCAT22((undefined2)uStack_15,uStack_17);
  puVar52 = (undefined4 *)CONCAT22(uStack_11,uStack_15._2_2_);
  puVar46 = (uint *)CONCAT22(uStack_f._2_2_,(undefined2)uStack_f);
  cVar28 = param_7._3_1_;
  *(int *)(param_3 + 7) = *(int *)(param_3 + 7) + (int)unaff_EBX;
  pbVar27 = (byte *)(param_3 + -1);
  pbVar20 = unaff_ESI + 1;
  uVar25 = SUB42(param_2,0);
  out(*unaff_ESI,uVar25);
  bVar49 = true;
  uVar4 = (undefined3)((uint)param_4 >> 8);
  uVar6 = (undefined3)(param_5 >> 8);
  uVar7 = (undefined3)((uint)param_8 >> 8);
  uVar8 = (undefined3)((uint)param_9 >> 8);
  uVar10 = (undefined3)((uint)param_10 >> 8);
  puVar33 = unaff_EBX;
  uStack_f._2_2_ = in_ES;
  if (pbVar27 == (byte *)0x0) {
code_r0x004326fa:
    uStack_15._0_2_ = (undefined2)((uint)puVar44 >> 0x10);
    uStack_17 = SUB42(puVar44,0);
    puVar45 = (uint *)CONCAT22(uStack_f._2_2_,uStack_17);
    uStack_11 = (undefined2)((uint)puVar52 >> 0x10);
    uStack_15._2_2_ = SUB42(puVar52,0);
    puVar38 = (undefined2 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
    out(*pbVar20,uVar25);
    pbVar20 = pbVar20 + 1;
    if (!bVar49) {
code_r0x00432701:
      uStack_15._0_2_ = (undefined2)((uint)puVar44 >> 0x10);
      uStack_17 = SUB42(puVar44,0);
      puVar45 = (uint *)CONCAT22(uStack_f._2_2_,uStack_17);
      puVar38 = (undefined2 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
      cVar15 = (&stack0x00000072)[in_GS_OFFSET + (int)((int)param_1 + 0x74617453) * 2];
      cVar24 = (char)param_2;
      puVar47 = (uint *)CONCAT13(in_stack_00000003,CONCAT21(in_stack_00000001,in_stack_00000000));
      puVar52 = (undefined4 *)segment(in_SS,(short)&param_11 + -4);
      *puVar52 = param_7;
      param_1 = param_10;
      pbVar27 = param_9;
      param_2 = param_8;
      puVar34 = param_7;
      unaff_EBP = param_5;
      puVar19 = param_4;
      puVar21 = puVar47;
      if (cVar24 == '\0' && cVar15 == '\0') goto code_r0x00432771;
      bVar49 = CARRY4(*param_4,(uint)param_10);
      *param_4 = *param_4 + (int)param_10;
      pbVar27 = param_9 + 1;
      puVar1 = (ushort *)((int)param_7 + 0x65);
      bVar50 = 0 < (short)-(*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)bVar50 * -(*puVar1 & 3);
      puVar19 = param_10;
      puVar33 = param_4;
      if (!SCARRY4((int)param_9,1)) {
        sVar29 = (short)param_8 + 1;
        out(*param_4,sVar29);
        out(param_4[1],sVar29);
        bVar13 = in(sVar29);
        *(byte *)puVar47 = bVar13;
        in_ES = in_stack_00000001;
        goto code_r0x0043271f;
      }
code_r0x0043278e:
      in_ES = (undefined2)((uint)puVar45 >> 0x10);
      uStack_17 = SUB42(puVar45,0);
      uStack_15._2_2_ = (undefined2)((uint)puVar38 >> 0x10);
      uStack_15._0_2_ = SUB42(puVar38,0);
      puVar44 = (uint *)CONCAT22((undefined2)uStack_15,uStack_17);
      puVar37 = (undefined4 *)CONCAT22(uStack_11,uStack_15._2_2_);
      if (bVar49 || bVar50) {
        sVar29 = (short)param_2 + 1;
        out(*puVar33,sVar29);
        out(puVar33[1],sVar29);
        bVar13 = in(sVar29);
        *(byte *)puVar47 = bVar13;
        puVar47 = (uint *)CONCAT13((char)param_10,uVar8);
        unaff_EBP = CONCAT13((char)param_12,CONCAT12(param_11._3_1_,param_11._1_2_));
        puVar34 = (uint *)CONCAT13((undefined1)param_14,CONCAT12(param_13._3_1_,param_13._1_2_));
        param_2 = (uint *)CONCAT13((undefined1)param_15,CONCAT12(param_14._3_1_,param_14._1_2_));
        pbVar27 = (byte *)CONCAT13((undefined1)param_16,param_15._1_3_);
        puVar33 = (uint *)((undefined1 *)CONCAT13((undefined1)param_11,uVar10) + 1);
        out(*(undefined1 *)CONCAT13((undefined1)param_11,uVar10),param_14._1_2_);
        puVar19 = param_16._1_4_;
      }
      param_8._1_1_ = (char)&param_9 + '\x01';
      pbVar27[(int)param_2] = pbVar27[(int)param_2] + (char)puVar19;
      param_8._3_1_ = (byte)puVar34;
      *(char *)((int)puVar19 + 0xdc00432eU) = *(char *)((int)puVar19 + 0xdc00432eU) + param_8._3_1_;
      pcVar18 = (char *)((int)puVar19 + 1U ^ *puVar34);
      *pcVar18 = *pcVar18 + (char)param_2;
      param_1 = (uint *)(pcVar18 + 1);
      pbVar20 = (byte *)((int)puVar47 + 0xf080043);
      bVar13 = (byte)((uint)pbVar27 >> 8);
      bVar50 = CARRY1(*pbVar20,bVar13);
      *pbVar20 = *pbVar20 + bVar13;
      bVar49 = *pbVar20 == 0;
      param_8._2_1_ = (undefined1)((uint)((int)&param_9 + 1) >> 8);
      param_9._0_1_ = (undefined1)((uint)puVar34 >> 8);
      param_9._1_2_ = (undefined2)((uint)puVar34 >> 0x10);
      if (!bVar49) goto code_r0x004327b2;
      if (bVar50) {
code_r0x0043281d:
        *(byte *)param_2 = (byte)*param_2 | (byte)pbVar27;
      }
code_r0x00432816:
      param_8._3_1_ = (char)&param_9 + 3;
      param_9._0_1_ = (undefined1)((uint)((int)&param_9 + 3) >> 8);
      param_9._1_2_ = (undefined2)((uint)((int)&param_9 + 3) >> 0x10);
      puVar47 = (uint *)((int)puVar47 + -1);
      puVar1 = (ushort *)((byte *)((int)param_1 + 10) + (int)pbVar27);
      sVar29 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      puVar21 = puVar33;
      puVar5 = (undefined1 *)puVar38;
      puVar19 = puVar45;
      goto code_r0x00432820;
    }
code_r0x00432762:
    puVar33 = (uint *)((int)puVar33 + 1);
    puVar47 = (uint *)(unaff_EDI + 1);
    uVar25 = SUB42(param_2,0);
    uVar14 = in(uVar25);
    *unaff_EDI = uVar14;
    bVar49 = (longlong)(int)&stack0x00000001 != (longlong)*(int *)(unaff_EBP + 0x6e) * 0x43540874;
    out(*(undefined4 *)pbVar20,uVar25);
    pbVar41 = pbVar20 + 5;
    out(pbVar20[4],uVar25);
    if (puVar33 != (uint *)0x0) {
      puVar19 = (uint *)(pbVar20 + 9);
      out(*(undefined4 *)pbVar41,uVar25);
      puVar21 = (uint *)(unaff_EDI + 2);
      bVar13 = in(uVar25);
      *(byte *)puVar47 = bVar13;
      puVar34 = puVar33;
code_r0x00432771:
      *pbVar27 = *pbVar27 | (byte)pbVar27;
      pbVar41 = (byte *)((int)puVar19 + -1);
      if (pbVar41 == (byte *)0x0) {
        puVar47 = (uint *)CONCAT13(param_4._0_1_,CONCAT12(in_stack_00000003,in_stack_00000001));
        puVar33 = (uint *)CONCAT13((byte)param_5,uVar4);
        unaff_EBP = CONCAT13((undefined1)param_6,uVar6);
        puVar34 = (uint *)CONCAT13((char)param_8,(int3)((uint)param_7 >> 8));
        param_2 = (uint *)CONCAT13(param_9._0_1_,uVar7);
        pbVar27 = (byte *)CONCAT13((char)param_10,uVar8);
        puVar19 = (uint *)CONCAT13((undefined1)param_11,uVar10);
        bVar49 = CARRY4(uRam6f6c6c41,(uint)puVar19);
        uRam6f6c6c41 = uRam6f6c6c41 + (int)puVar19;
        bVar50 = uRam6f6c6c41 == 0;
        goto code_r0x0043278e;
      }
      in_stack_00000000 = 0;
      uStack_5._2_1_ = 0x65;
      uStack_5._3_1_ = 0;
      uStack_1 = 0;
      goto code_r0x004327c8;
    }
code_r0x004327e0:
    pbVar43 = pbVar41 + 4;
    uVar25 = SUB42(param_2,0);
    out(*(undefined4 *)pbVar41,uVar25);
    puVar1 = (ushort *)((int)puVar33 + 0x4f);
    sVar29 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
    puVar1 = (ushort *)((int)param_1 * 2 + 4);
    sVar29 = ((ushort)pbVar43 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
    *param_1 = (uint)((int)param_1 + (uint)bVar49 + *param_1);
    param_9._3_1_ = (char)in_DS;
    param_10._0_1_ = (char)((ushort)in_DS >> 8);
    bVar13 = (byte)(byte *)((int)param_1 + 1);
    bVar36 = (byte)((uint)((int)puVar33 + 1) >> 8);
    bVar12 = bVar13 + bVar36;
    param_1 = (uint *)CONCAT31((int3)((uint)((int)param_1 + 1) >> 8),
                               bVar12 + (9 < (bVar12 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar12 || CARRY1(bVar13,bVar36)) * '`');
    puVar34 = (uint *)((int)puVar33 + 2);
    uVar23 = *param_1;
    bVar13 = (byte)pbVar27;
    *(byte *)param_1 = (byte)*param_1 + bVar13;
    pbVar20 = (byte *)((int)puVar47 + (int)param_1 * 2 + 0x65);
    *(byte **)pbVar20 = (byte *)((int)param_2 + (uint)CARRY1((byte)uVar23,bVar13) + *(int *)pbVar20)
    ;
    if (*(int *)pbVar20 == 0) {
code_r0x00432852:
      param_8._3_1_ = (char)&param_9 + '\x03';
      param_7._3_1_ = (char)param_1;
      param_8._0_1_ = (char)((uint)param_1 >> 8);
      param_8._1_1_ = (char)((uint)param_1 >> 0x10);
      param_8._2_1_ = (undefined1)((uint)param_1 >> 0x18);
      sVar30 = (short)param_2;
      out(*(undefined4 *)pbVar43,sVar30);
      out(pbVar43[4],sVar30);
      out(*(undefined4 *)(pbVar43 + 5),sVar30);
      puVar1 = (ushort *)((int)puVar34 + 7);
      sVar29 = ((short)*(undefined4 *)(pbVar43 + 0x78) * 0x701 & 3U) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      sVar30 = sVar30 + 1;
      out(*(undefined4 *)(pbVar43 + 9),sVar30);
      out(*(undefined4 *)(pbVar43 + 0xd),sVar30);
      bVar13 = in(sVar30);
      *(byte *)puVar47 = bVar13;
      puVar47 = (uint *)CONCAT13(param_8._3_1_,(int3)((uint)param_1 >> 8));
      puVar5 = (undefined1 *)CONCAT13(param_9._3_1_,(int3)((uint)((int)&param_9 + 3) >> 8));
      unaff_EBP = CONCAT13(param_10._3_1_,CONCAT21(param_10._1_2_,(char)param_10));
      param_2 = (uint *)CONCAT13(param_13._3_1_,CONCAT21(param_13._1_2_,(undefined1)param_13));
      pbVar27 = (byte *)CONCAT13(param_14._3_1_,CONCAT21(param_14._1_2_,(undefined1)param_14));
      puVar42 = puVar5 + 1;
      out(*puVar5,(short)CONCAT21(param_13._1_2_,(undefined1)param_13));
      pbVar27[(int)param_2] = pbVar27[(int)param_2] + (char)param_15;
      param_1 = (uint *)(param_15 + 1);
      *(char *)(param_15 + 0x432e) = *(char *)(param_15 + 0x432e) + (char)param_12;
      bVar12 = (byte)param_1;
      *(byte *)param_1 = *(byte *)param_1 + bVar12;
      *(byte *)param_1 = *(byte *)param_1 + bVar12;
      *(byte *)param_1 = *(byte *)param_1 + bVar12;
      bVar13 = *(byte *)param_1;
      *(byte *)param_1 = *(byte *)param_1 + bVar12;
      *(byte *)param_1 = *(byte *)param_1 + bVar12 + CARRY1(bVar13,bVar12);
      puVar34 = (uint *)(CONCAT13(param_12._3_1_,CONCAT21(param_12._1_2_,(char)param_12)) + 1);
      puVar5 = (undefined1 *)puVar38;
      puVar19 = puVar45;
    }
    else {
      lVar2 = (longlong)*(int *)(unaff_EBP + 0x49) * 0x456f666e;
      puVar42 = (undefined1 *)lVar2;
      if ((int)puVar42 == lVar2) {
        out(*puVar42,uVar25);
        bVar49 = (uint *)0x9aacf9f7 < param_1;
        param_1 = param_1 + 0x1954c182;
        puVar33 = (uint *)(puVar42 + 2);
        out(puVar42[1],uVar25);
        if (bVar49) goto code_r0x0043281d;
        goto code_r0x00432816;
      }
      pcVar18 = (char *)((short)param_1 + -0x43);
      cVar28 = (char)pcVar18;
      *pcVar18 = *pcVar18 + cVar28;
      *pcVar18 = *pcVar18 + cVar28;
      *pcVar18 = *pcVar18 + cVar28;
      *pcVar18 = *pcVar18 + (char)param_2;
      param_1 = (uint *)((short)param_1 + -0x42);
      *(char *)((int)puVar33 + 0x432884c2) = *(char *)((int)puVar33 + 0x432884c2) + bVar13;
      puVar5 = (undefined1 *)puVar38;
      puVar19 = puVar45;
    }
    uVar25 = (undefined2)((uint)puVar19 >> 0x10);
    uStack_17 = SUB42(puVar19,0);
    uStack_15._2_2_ = (undefined2)((uint)puVar5 >> 0x10);
    uStack_15._0_2_ = SUB42(puVar5,0);
    puVar44 = (uint *)CONCAT22((undefined2)uStack_15,uStack_17);
    puVar37 = (undefined4 *)CONCAT22(uStack_11,uStack_15._2_2_);
    param_8._3_1_ = (char)&param_9 + 3;
    bVar13 = param_8._3_1_;
    bVar49 = CARRY1((byte)*param_1,(byte)pbVar27);
    *(byte *)param_1 = (byte)*param_1 + (byte)pbVar27;
    uVar31 = SUB42(param_2,0);
    out(*puVar42,uVar31);
    param_8._3_1_ = (byte)param_2;
    param_9._0_1_ = (undefined1)((uint)param_2 >> 8);
    param_9._1_2_ = (undefined2)((uint)param_2 >> 0x10);
    if (bVar49) {
      if ((POPCOUNT((byte)*param_1) & 1U) == 0) {
        param_9._0_1_ = (undefined1)((uint)((int)&param_9 + 3) >> 8);
        param_9._1_2_ = (undefined2)((uint)((int)&param_9 + 3) >> 0x10);
        in_SS = uVar31;
        param_8._3_1_ = bVar13;
        goto code_r0x004328f7;
      }
      unaff_EBP = unaff_EBP + 1;
      bVar50 = unaff_EBP == 0;
      if (!bVar49 && !bVar50) {
        out(puVar42[1],uVar31);
        bVar50 = 0xf7 < (byte)param_1;
        param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + 8);
        param_7._3_1_ = (char)((uint)puVar19 >> 0x10);
        param_8._0_1_ = (char)((uint)puVar19 >> 0x18);
        param_9._3_1_ = (char)puVar34;
        param_10._0_1_ = (char)((uint)puVar34 >> 8);
        param_10._1_2_ = (undefined2)((uint)puVar34 >> 0x10);
        puVar33 = (uint *)(puVar42 + 3);
        out(puVar42[2],uVar31);
        if (!bVar50) goto code_r0x004328a0;
        bVar50 = CARRY4(*param_1,(uint)pbVar27);
        *param_1 = (uint)(pbVar27 + *param_1);
        puVar45 = puVar47;
        goto code_r0x004328a2;
      }
    }
    else {
code_r0x004328f7:
      puVar34 = (uint *)((int)puVar34 + 1);
      bVar50 = puVar34 == (uint *)0x0;
    }
    out(*(undefined4 *)(puVar42 + 1),uVar31);
    puVar33 = (uint *)(puVar42 + 6);
    out(puVar42[5],uVar31);
    puVar44 = puVar33;
    if (!bVar49) goto code_r0x00432970;
    if (!bVar49) {
      puVar47 = (uint *)(*(int *)((int)param_2 + 0x65) * 0x6e657645);
      puVar21 = param_1;
code_r0x0043290c:
      param_1 = puVar21 + 0x1954c182;
      uVar25 = SUB42(param_2,0);
      out((char)*puVar33,uVar25);
      if ((uint *)0x9aacf9f7 < puVar21) {
        *param_1 = (uint)(pbVar27 + *param_1);
      }
      in_stack_00000001 = (undefined2)((uint)&stack0x00000003 >> 0x10);
      puVar47 = (uint *)((int)puVar47 + -1);
      puVar1 = (ushort *)(pbVar27 + 8 + (int)param_1);
      sVar29 = ((ushort)(undefined1 *)((int)puVar33 + 1) & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      unaff_EBP = (uint)((longlong)(int)puVar33[0x16] * 0x68746469);
      bVar48 = (longlong)(int)unaff_EBP != (longlong)(int)puVar33[0x16] * 0x68746469;
      puVar19 = (uint *)CONCAT22((short)&stack0x00000003,uStack_17);
      puVar45 = (uint *)CONCAT22((short)&stack0x00000003,uStack_17);
      in_stack_00000000 = (undefined1)((uint)&stack0x00000003 >> 8);
      uStack_1 = SUB41(&stack0x00000003,0);
      pbVar27 = pbVar27 + -1;
      puVar44 = (uint *)((int)puVar33 + 2);
      out(*(undefined1 *)((int)puVar33 + 1),uVar25);
      if (pbVar27 != (byte *)0x0) goto code_r0x0043292e;
      out(*(undefined1 *)puVar44,uVar25);
      puVar42 = (undefined1 *)((int)puVar33 + 3);
      bVar48 = (uint *)0x9aacf9f7 < param_1;
      param_1 = puVar21 + -0xd567cfc;
      puVar33 = puVar33 + 1;
      out(*puVar42,uVar25);
      if (!bVar48) goto code_r0x004329a1;
      bVar13 = (byte)param_1;
      bVar48 = CARRY1(bRam66696853,bVar13);
      bVar51 = SCARRY1(bRam66696853,bVar13);
      bRam66696853 = bRam66696853 + bVar13;
      bVar49 = bRam66696853 == 0;
      puVar44 = puVar33;
      puVar45 = puVar47;
      if (!bVar49) goto code_r0x004329b0;
      goto code_r0x004329bb;
    }
    param_7._3_1_ = 't';
    param_8._0_1_ = '\a';
    param_8._1_1_ = 'I';
    param_8._2_1_ = 0x6e;
code_r0x0043295c:
    uStack_17 = SUB42(puVar19,0);
    uStack_f._0_2_ = SUB42(puVar46,0);
    if (!bVar50) {
      param_1 = (uint *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\x11') + 1);
      puVar44 = puVar33;
code_r0x0043296d:
      *(byte *)((int)param_1 + (int)param_2) =
           *(byte *)((int)param_1 + (int)param_2) + (char)((uint)puVar34 >> 8);
      goto code_r0x00432970;
    }
    if ((longlong)(int)&uStack_1 !=
        (longlong)*(int *)((int)puVar47 + in_GS_OFFSET + 0x68) * 0x6e490774) {
code_r0x004329da:
      *puVar47 = (uint)(*puVar47 + (int)param_1);
      puVar42 = (undefined1 *)
                CONCAT13(uStack_5._3_1_,
                         CONCAT12(uStack_5._2_1_,CONCAT11(uStack_5._1_1_,(undefined1)uStack_5)));
      puVar52 = (undefined4 *)CONCAT31(CONCAT21(in_stack_00000001,in_stack_00000000),uStack_1);
      sVar29 = CONCAT11((char)param_7,param_6._3_1_);
      puVar19 = (uint *)CONCAT22(CONCAT11(param_9._0_1_,param_8._3_1_),uStack_17);
      puVar46 = (uint *)CONCAT22(CONCAT11(param_9._0_1_,param_8._3_1_),(undefined2)uStack_f);
      puVar47 = &uStack_5;
      uStack_9 = SUB41(&uStack_5,0);
      uStack_8 = (undefined1)((uint)&uStack_5 >> 8);
      sStack_7 = (short)((uint)&uStack_5 >> 0x10);
      uStack_b = param_9._1_2_;
      out(*puVar52,sVar29);
      out(*(undefined1 *)(puVar52 + 1),sVar29);
      uVar14 = in(sVar29);
      *puVar42 = uVar14;
      sVar29 = sVar29 + 1;
      out(*(undefined4 *)((int)puVar52 + 5),sVar29);
      out(*(undefined4 *)((int)puVar52 + 9),sVar29);
      uVar14 = in(sVar29);
      puVar42[1] = uVar14;
      puVar42 = (undefined1 *)
                CONCAT13(uStack_5._3_1_,
                         CONCAT12(uStack_5._2_1_,CONCAT11(uStack_5._1_1_,(undefined1)uStack_5)));
      unaff_EBP = CONCAT31(CONCAT21(in_stack_00000001,in_stack_00000000),uStack_1);
      puVar34 = (uint *)CONCAT22(param_5._1_2_,CONCAT11((byte)param_5,param_4._3_1_));
      param_2 = (uint *)CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
      iVar17 = CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_));
      puVar44 = (uint *)(puVar42 + 1);
      out(*puVar42,CONCAT11((undefined1)param_6,param_5._3_1_));
      pbVar20 = (byte *)(iVar17 + (int)param_2);
      *pbVar20 = *pbVar20 + param_7._3_1_;
      puVar33 = (uint *)(CONCAT13(param_8._2_1_,
                                  CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_))) + 1
                        );
      *(byte *)puVar33 = *(byte *)puVar33 + param_4._3_1_;
      param_8._1_1_ = (char)((uint)puVar33 >> 0x10);
      param_8._2_1_ = (undefined1)((uint)puVar33 >> 0x18);
      pbVar27 = (byte *)(iVar17 + 1);
      goto code_r0x004329f9;
    }
code_r0x004329d0:
    uStack_f._2_2_ = (undefined2)((uint)puVar46 >> 0x10);
    uStack_f._0_2_ = SUB42(puVar46,0);
    puVar42 = (undefined1 *)CONCAT22(uStack_b,uStack_f._2_2_);
    pbVar20 = (byte *)(unaff_EBP + 0x6f);
    bVar13 = (byte)pbVar27;
    *pbVar20 = *pbVar20 | bVar13;
    if (*pbVar20 == 0) {
      uStack_5._0_1_ = SUB41(param_1,0);
      uStack_5._1_1_ = (undefined1)((uint)param_1 >> 8);
      uStack_5._2_1_ = (undefined1)((uint)param_1 >> 0x10);
      uStack_5._3_1_ = (undefined1)((uint)param_1 >> 0x18);
      out(*puVar33,(short)param_2);
      goto code_r0x004329da;
    }
    pbVar20 = (byte *)(in_GS_OFFSET + (int)param_1);
    bVar50 = CARRY1(*pbVar20,bVar13);
    *pbVar20 = *pbVar20 + bVar13;
code_r0x00432a4b:
    puVar46 = puVar33 + 1;
    sVar29 = (short)param_2;
    out(*puVar33,sVar29);
    if (unaff_EBP != 1) goto code_r0x00432ac2;
    uStack_5._0_1_ = SUB41(param_1,0);
    uStack_5._1_1_ = (undefined1)((uint)param_1 >> 8);
    uStack_5._2_1_ = (undefined1)((uint)param_1 >> 0x10);
    uStack_5._3_1_ = (undefined1)((uint)param_1 >> 0x18);
    puVar33 = puVar33 + 2;
    out(*puVar46,sVar29);
    puVar21 = param_1;
    puVar44 = puVar47;
    if (!bVar50) {
      *puVar47 = (uint)(*puVar47 + (int)param_1);
      puVar33 = (uint *)CONCAT31(CONCAT21(in_stack_00000001,in_stack_00000000),uStack_1);
      param_2 = (uint *)CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_));
      puVar21 = (uint *)CONCAT22(param_9._1_2_,CONCAT11(param_9._0_1_,param_8._3_1_));
      puVar44 = param_1;
    }
code_r0x00432a54:
    uStack_b = (undefined2)((uint)puVar42 >> 0x10);
    uStack_f._2_2_ = SUB42(puVar42,0);
    puVar46 = (uint *)CONCAT22(uStack_f._2_2_,(undefined2)uStack_f);
    puVar47 = (uint *)((int)&param_4 + 3);
    param_4._0_1_ = (undefined1)((uint)((int)&param_4 + 3) >> 8);
    param_4._1_2_ = (undefined2)((uint)((int)&param_4 + 3) >> 0x10);
    sVar29 = (short)param_2;
    out(*puVar33,sVar29);
    out((char)puVar33[1],sVar29);
    bVar13 = in(sVar29);
    *(byte *)puVar44 = bVar13;
    puVar19 = (uint *)CONCAT22((short)puVar21,uStack_17);
    uStack_1 = SUB41(puVar21,0);
    sVar29 = sVar29 + 1;
    out(*(undefined4 *)((int)puVar33 + 5),sVar29);
    out(*(undefined4 *)((int)puVar33 + 9),sVar29);
    bVar13 = in(sVar29);
    *(byte *)((int)puVar44 + 1) = bVar13;
    puVar42 = (undefined1 *)CONCAT22(param_5._1_2_,CONCAT11((byte)param_5,param_4._3_1_));
    unaff_EBP = CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
    puVar34 = (uint *)CONCAT13(param_8._2_1_,
                               CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_)));
    pcVar18 = (char *)CONCAT22(param_9._1_2_,CONCAT11(param_9._0_1_,param_8._3_1_));
    iVar17 = CONCAT22(param_10._1_2_,CONCAT11((char)param_10,param_9._3_1_));
    out(*puVar42,CONCAT11(param_9._0_1_,param_8._3_1_));
    pcVar18[iVar17] = pcVar18[iVar17] + param_10._3_1_;
    puVar21 = (uint *)(CONCAT22(param_11._1_2_,CONCAT11((undefined1)param_11,param_10._3_1_)) + 1);
    *(byte *)puVar21 = *(byte *)puVar21 + param_7._3_1_;
    param_4._3_1_ = (byte)puVar21;
    param_5._0_1_ = (byte)((uint)puVar21 >> 8);
    param_5._1_2_ = (undefined2)((uint)puVar21 >> 0x10);
    pbVar27 = (byte *)(iVar17 + 1);
    *(byte *)puVar21 = *(byte *)puVar21 + param_4._3_1_;
    *(byte *)puVar21 = *(byte *)puVar21 + param_4._3_1_;
    bVar13 = *(byte *)puVar21;
    *(byte *)puVar21 = *(byte *)puVar21 + param_4._3_1_;
    *(byte *)puVar21 = *(byte *)puVar21 + param_4._3_1_ + CARRY1(bVar13,param_4._3_1_);
    *pcVar18 = *pcVar18 + -0x43;
    bVar49 = CARRY1(*(byte *)puVar21,(byte)pbVar27);
    *(byte *)puVar21 = *(byte *)puVar21 + (byte)pbVar27;
    pbVar20 = (byte *)((int)puVar34 + (int)puVar21 * 2 + 0x6f);
    bVar13 = param_8._3_1_ + *pbVar20;
    bVar48 = CARRY1(param_8._3_1_,*pbVar20) || CARRY1(bVar13,bVar49);
    bVar51 = SCARRY1(param_8._3_1_,*pbVar20) != SCARRY1(bVar13,bVar49);
    cVar28 = bVar13 + bVar49;
    param_2 = (uint *)CONCAT31((int3)((uint)pcVar18 >> 8),cVar28);
    bVar50 = cVar28 < '\0';
    bVar49 = cVar28 == '\0';
    puVar45 = (uint *)(puVar42 + 2);
    out(puVar42[1],(short)param_2);
code_r0x00432a86:
    uStack_17 = SUB42(puVar19,0);
    if (bVar49) {
      cVar28 = (char)puVar21;
      *(byte *)puVar21 = (byte)*puVar21 + cVar28;
      *(byte *)puVar21 = (byte)*puVar21 + cVar28;
      *(byte *)puVar21 = (byte)*puVar21 + cVar28;
      puVar21 = (uint *)((int)puVar21 - *puVar34);
    }
    else {
      bVar49 = false;
      param_1 = puVar21;
      if (!bVar50) {
code_r0x00432a8a:
        uVar25 = (undefined2)((uint)puVar19 >> 0x10);
        uStack_17 = SUB42(puVar19,0);
        param_4._3_1_ = (byte)param_1;
        bVar13 = param_4._3_1_;
        param_5._0_1_ = (byte)((uint)param_1 >> 8);
        bVar12 = (byte)param_5;
        param_5._1_2_ = (undefined2)((uint)param_1 >> 0x10);
        uVar31 = SUB42(param_2,0);
        out(*puVar45,uVar31);
        if (bVar51) goto code_r0x00432b03;
        param_5._0_1_ = (byte)((uint)puVar34 >> 8);
        param_4._3_1_ = (byte)puVar34;
        bVar36 = param_4._3_1_;
        if (bVar48 || bVar49) {
          *(char *)((int)puVar45 + 0x5c004331) =
               *(char *)((int)puVar45 + 0x5c004331) + (char)pbVar27;
          *param_1 = (uint)(*param_1 + (int)param_1);
          uVar14 = in(0xdc);
          pbVar41 = (byte *)(CONCAT22(param_5._1_2_,
                                      CONCAT11(bVar12 + param_4._3_1_ + (char)pbVar27 + '\x01',
                                               uVar14)) + 1);
          bVar36 = *pbVar41;
          *pbVar41 = *pbVar41 + (byte)param_5;
          pbVar20 = pbVar27 + 2;
          pcVar22 = (char *)(CONCAT22((short)((uint)pbVar41 >> 0x10),
                                      CONCAT11((char)((uint)pbVar41 >> 8) + (char)param_2,
                                               -CARRY1(bVar36,(byte)param_5))) + 1);
          *pcVar22 = *pcVar22 + (byte)param_5;
          *(char *)puVar34 = (char)*puVar34 + '\x10';
          pcVar18 = (char *)((int)&param_4 + 3 + (int)(puVar45 + 1));
          param_4._3_1_ = bVar13;
          param_5._0_1_ = bVar12;
          *pcVar18 = *pcVar18 + (char)((uint)pbVar20 >> 8);
          param_1 = (uint *)(((uint)pcVar22 ^ 0x40) + 1);
          goto code_r0x00432b1f;
        }
        out((char)puVar45[1],uVar31);
        pbVar20 = pbVar27 + *param_1;
        param_4._3_1_ = (char)&param_4 + 3;
        param_5._1_2_ = (undefined2)((uint)puVar34 >> 0x10);
        puVar33 = (uint *)((int)puVar45 + 6);
        out(*(undefined1 *)((int)puVar45 + 5),uVar31);
        if (CARRY4((uint)pbVar27,*param_1)) {
          bVar13 = (byte)*param_1 + (byte)pbVar20;
          bVar49 = CARRY1((byte)*param_1,(byte)pbVar20) || 0xfe < bVar13;
          *(byte *)param_1 = bVar13 + 1;
          param_4._3_1_ = bVar36;
        }
        else {
          param_5._0_1_ = (byte)((uint)((int)&param_4 + 3) >> 8);
          param_5._1_2_ = (undefined2)((uint)((int)&param_4 + 3) >> 0x10);
          puVar47 = (uint *)((int)puVar47 + -1);
          puVar1 = (ushort *)((int)(param_1 + 2) + (int)param_2);
          sVar29 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
          bVar49 = false;
        }
        goto code_r0x00432aa8;
      }
    }
  }
  else {
    iVar17 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\x11');
    *(char *)(iVar17 + 0x1f) = *(char *)(iVar17 + 0x1f) + (char)(iVar17 + 1);
    pcVar18 = (char *)(iVar17 + 1 + (int)param_2);
    cVar15 = (char)((uint)((int)unaff_EBX + 1) >> 8);
    *pcVar18 = *pcVar18 + cVar15;
    pcVar18 = (char *)(iVar17 + 2 + (int)param_2);
    *pcVar18 = *pcVar18 + cVar15;
    param_1 = (uint *)(iVar17 + 3);
    bVar12 = (byte)pbVar27;
    *(char *)(unaff_EBP + 0x26b00040) = *(char *)(unaff_EBP + 0x26b00040) + bVar12;
    puVar33 = (uint *)((int)unaff_EBX + 2);
    bVar13 = *(byte *)param_1;
    *(byte *)param_1 = *(byte *)param_1 + bVar12;
    uStack_8 = (char)&uStack_5 + 1;
    uStack_5._1_1_ = (undefined1)in_CS;
    uStack_5._2_1_ = (undefined1)((ushort)in_CS >> 8);
    sStack_7 = (short)((uint)((int)&uStack_5 + 1U) >> 8);
    uStack_5._0_1_ = (undefined1)((uint)((int)&uStack_5 + 1U) >> 0x18);
    out(*(undefined4 *)pbVar20,uVar25);
    puVar1 = (ushort *)((int)unaff_EBX + 0x51);
    sVar29 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    bVar49 = 0 < sVar29;
    *puVar1 = *puVar1 + (ushort)bVar49 * sVar29;
    if (!CARRY1(bVar13,bVar12) && !bVar49) {
      if (CARRY1(bVar13,bVar12)) goto code_r0x00432701;
      if (bVar49) goto code_r0x0043271f;
      pbVar20 = unaff_ESI + 6;
      out(unaff_ESI[5],uVar25);
      *pbVar20 = *pbVar20 | (byte)param_1;
      puVar37 = &uStack_f;
      puVar52 = &uStack_f;
      uStack_f._0_2_ = SUB42(puVar33,0);
      uStack_f._2_2_ = (undefined2)((uint)puVar33 >> 0x10);
      out(*pbVar20,uVar25);
      uStack_11 = (undefined2)((uint)&uStack_f >> 0x10);
      unaff_EDI = unaff_EDI + -1;
      puVar1 = (ushort *)(pbVar27 + iVar17 + 9);
      sVar29 = ((ushort)(unaff_ESI + 7) & 3) - (*puVar1 & 3);
      bVar49 = 0 < sVar29;
      *puVar1 = *puVar1 + (ushort)bVar49 * sVar29;
      puVar40 = (undefined4 *)(unaff_ESI + 0xb);
      out(*(undefined4 *)(unaff_ESI + 7),uVar25);
      uStack_b = in_ES;
      puVar46 = puVar33;
      puVar44 = puVar33;
      if (!bVar49) goto code_r0x0043274a;
      puVar1 = (ushort *)(unaff_EBP + 0xf);
      sVar29 = ((ushort)&uStack_17 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      uStack_19 = (undefined2)((uint)&uStack_17 >> 0x10);
      out(*puVar40,uVar25);
      puVar1 = (ushort *)((int)unaff_EBX + 0x51);
      sVar29 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      puVar1 = (ushort *)(iVar17 + 4 + (int)param_1);
      sVar29 = ((ushort)(unaff_ESI + 0xf) & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      param_1 = (uint *)CONCAT22((undefined2)uStack_f,uStack_19);
      pbVar20 = unaff_ESI + 0x10;
      out(unaff_ESI[0xf],uVar25);
      if (param_3 != 2) {
        *(int *)(param_3 + 5) = *(int *)(param_3 + 5) + (int)puVar33;
        pbVar27 = (byte *)(param_3 + -3);
        bVar49 = pbVar27 == (byte *)0x0;
        goto code_r0x004326fa;
      }
      pbVar27 = (byte *)0x0;
      puVar45 = puVar33;
code_r0x00432759:
      puVar38 = &uStack_11;
      unaff_EDI = unaff_EDI + -1;
      puVar1 = (ushort *)((byte *)((int)param_1 + 6) + (int)pbVar27);
      sVar29 = ((ushort)pbVar20 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      goto code_r0x00432762;
    }
code_r0x0043271f:
    puVar37 = (undefined4 *)CONCAT22(uStack_11,uStack_15._2_2_);
    unaff_EDI = (undefined1 *)CONCAT13((byte)param_5,uVar4);
    puVar5 = (undefined1 *)CONCAT13((undefined1)param_6,uVar6);
    unaff_EBP = CONCAT13((char)param_7,(int3)((uint)param_6 >> 8));
    iVar17 = CONCAT13(param_9._0_1_,uVar7);
    param_2 = (uint *)CONCAT13((char)param_10,uVar8);
    pbVar27 = (byte *)CONCAT13((undefined1)param_11,uVar10);
    iVar11 = CONCAT13((char)param_12,(int3)((uint)param_11 >> 8));
    out(*puVar5,param_9._1_2_);
    pbVar27[(int)param_2] = pbVar27[(int)param_2] + (char)((uint)param_11 >> 8);
    *(char *)(iVar11 + 0x1f) = *(char *)(iVar11 + 0x1f) + (char)(iVar11 + 1);
    puVar33 = (uint *)(iVar17 + 1);
    pbVar20 = (byte *)(iVar11 + 1 + (int)param_2);
    cVar15 = (char)((uint)puVar33 >> 8);
    *pbVar20 = *pbVar20 + cVar15;
    pbVar20 = (byte *)(iVar11 + 2 + (int)param_2);
    *pbVar20 = *pbVar20 + cVar15;
    pcVar18 = (char *)(iVar11 + 3);
    *pcVar18 = *pcVar18 + (char)pcVar18;
    *puVar33 = *puVar33 & (uint)pcVar18;
    cVar15 = (char)((uint)param_9 >> 8);
    *pcVar18 = *pcVar18 + cVar15;
    param_1 = (uint *)(iVar11 + 4);
    "TUnDockEvent"[iVar11 + 2] = "TUnDockEvent"[iVar11 + 2] + cVar15;
    pbVar20 = (byte *)((int)&param_12 + (int)param_2 * 2 + 1);
    *pbVar20 = *pbVar20 | (byte)((uint)param_10 >> 8);
    param_12._0_1_ = (char)param_7;
    out(puVar5[1],param_9._1_2_);
    puVar40 = (undefined4 *)(puVar5 + 6);
    out(*(undefined4 *)(puVar5 + 2),param_9._1_2_);
    puVar1 = (ushort *)(iVar17 + 0x46);
    sVar29 = (param_6._1_2_ & 3) - (*puVar1 & 3);
    bVar49 = 0 < sVar29;
    *puVar1 = *puVar1 + (ushort)bVar49 * sVar29;
    param_11._1_2_ = param_6._1_2_;
    param_11._3_1_ = param_6._3_1_;
code_r0x0043274a:
    uStack_15._0_2_ = (undefined2)((uint)puVar44 >> 0x10);
    uStack_17 = SUB42(puVar44,0);
    puVar45 = (uint *)CONCAT22(in_ES,uStack_17);
    uStack_15._2_2_ = SUB42(puVar37,0);
    puVar38 = (undefined2 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
    bVar50 = false;
    if (!bVar49) {
      out(*(undefined1 *)puVar40,(short)param_2);
      bVar13 = (byte)param_1;
      bVar12 = bVar13 + 8;
      param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),bVar12);
      uStack_11 = SUB42(puVar33,0);
      uStack_f._0_2_ = (undefined2)((uint)puVar33 >> 0x10);
      puVar46 = (uint *)CONCAT22(in_ES,(undefined2)uStack_f);
      pbVar20 = (byte *)((int)puVar40 + 2);
      out(*(undefined1 *)((int)puVar40 + 1),(short)param_2);
      if (0xf7 < bVar13) {
        *pbVar20 = *pbVar20 | bVar12;
        goto code_r0x00432762;
      }
      goto code_r0x00432759;
    }
    puVar47 = (uint *)CONCAT22(sStack_7,CONCAT11(uStack_8,uStack_9));
    puVar33 = (uint *)CONCAT13(uStack_5._3_1_,
                               CONCAT12(uStack_5._2_1_,CONCAT11(uStack_5._1_1_,(undefined1)uStack_5)
                                       ));
    unaff_EBP = CONCAT31(CONCAT21(in_stack_00000001,in_stack_00000000),uStack_1);
    puVar34 = (uint *)CONCAT22(param_5._1_2_,CONCAT11((byte)param_5,param_4._3_1_));
    param_2 = (uint *)CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
    pbVar27 = (byte *)CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_));
    param_1 = (uint *)CONCAT13(param_8._2_1_,
                               CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_)));
code_r0x004327b2:
    uStack_15._0_2_ = (undefined2)((uint)puVar44 >> 0x10);
    uStack_17 = SUB42(puVar44,0);
    puVar45 = (uint *)CONCAT22(in_ES,uStack_17);
    uStack_11 = (undefined2)((uint)puVar37 >> 0x10);
    uStack_15._2_2_ = SUB42(puVar37,0);
    puVar38 = (undefined2 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
    param_7._3_1_ = (char)&param_8 + '\x03';
    if (bVar50) {
      bVar50 = true;
      if (!bVar49) {
        param_8._0_1_ = (char)((uint)((int)&param_8 + 3) >> 8);
        param_8._1_1_ = (char)((uint)((int)&param_8 + 3) >> 0x10);
        param_8._2_1_ = (undefined1)((uint)((int)&param_8 + 3) >> 0x18);
        puVar34 = (uint *)((int)puVar34 + 1);
        puVar21 = puVar33;
        puVar5 = (undefined1 *)puVar38;
        puVar19 = puVar45;
        goto code_r0x00432820;
      }
code_r0x00432832:
      param_7._3_1_ = cVar28;
      uStack_15._0_2_ = (undefined2)((uint)puVar44 >> 0x10);
      uStack_17 = SUB42(puVar44,0);
      puVar45 = (uint *)CONCAT22(in_ES,uStack_17);
      uStack_11 = (undefined2)((uint)puVar37 >> 0x10);
      uStack_15._2_2_ = SUB42(puVar37,0);
      puVar38 = (undefined2 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
      uVar23 = (uint)bVar50;
      bVar49 = CARRY4((uint)pbRam6c666e49,(uint)pbVar27);
      pbVar20 = pbRam6c666e49 + (int)pbVar27;
      bVar50 = bVar49 || CARRY4((uint)pbVar20,uVar23);
      pbRam6c666e49 = pbVar20 + uVar23;
      if (pbRam6c666e49 != (byte *)0x0) {
        uVar25 = CONCAT11(param_9._0_1_,param_8._3_1_);
code_r0x004328a0:
        uStack_15._0_2_ = (undefined2)((uint)puVar44 >> 0x10);
        uStack_17 = SUB42(puVar44,0);
        puVar19 = (uint *)CONCAT22(uVar25,uStack_17);
        uStack_11 = (undefined2)((uint)puVar37 >> 0x10);
        uStack_15._2_2_ = SUB42(puVar37,0);
        puVar5 = (undefined1 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
        param_8._3_1_ = (char)&param_9 + 3;
        param_9._0_1_ = (undefined1)((uint)((int)&param_9 + 3) >> 8);
        param_9._1_2_ = (undefined2)((uint)((int)&param_9 + 3) >> 0x10);
        puVar45 = (uint *)((int)puVar47 + -1);
        goto code_r0x004328a2;
      }
      uVar25 = SUB42(param_2,0);
      out((char)*puVar33,uVar25);
      puVar1 = (ushort *)(unaff_EBP + 0x52);
      sVar29 = ((short)&param_8 + 3U & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      puVar1 = (ushort *)((int)param_1 + in_GS_OFFSET + unaff_EBP + 0x54);
      uVar39 = (ushort)(undefined4 *)((int)puVar33 + 1);
      sVar29 = (uVar39 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      param_7._3_1_ = (char)param_2;
      param_8._0_1_ = (char)((uint)param_2 >> 8);
      param_8._1_1_ = (char)((uint)param_2 >> 0x10);
      param_8._2_1_ = (undefined1)((uint)param_2 >> 0x18);
      puVar1 = (ushort *)((byte *)((int)(param_1 + 2) + (int)param_2) + in_GS_OFFSET);
      sVar29 = (uVar39 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      unaff_EBP = unaff_EBP - 1;
      puVar44 = (uint *)((int)puVar33 + 5);
      out(*(undefined4 *)((int)puVar33 + 1),uVar25);
      bVar50 = (POPCOUNT(unaff_EBP & 0xff) & 1U) == 0;
      if (unaff_EBP == 0) {
        param_9._3_1_ = (char)param_1;
        param_10._0_1_ = (char)((uint)param_1 >> 8);
        param_10._1_2_ = (undefined2)((uint)param_1 >> 0x10);
        pbVar43 = (byte *)((int)puVar33 + 9);
        out(*puVar44,uVar25);
        if (!bVar49 && !CARRY4((uint)pbVar20,uVar23)) {
          *puVar47 = (uint)(*puVar47 + (int)param_1);
          puVar47 = (uint *)CONCAT13(uStack_5._3_1_,
                                     CONCAT12(uStack_5._2_1_,
                                              CONCAT11(uStack_5._1_1_,(undefined1)uStack_5)));
          pbVar43 = (byte *)CONCAT31(CONCAT21(in_stack_00000001,in_stack_00000000),uStack_1);
          puVar34 = (uint *)CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
          param_2 = (uint *)CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_));
          param_1 = (uint *)CONCAT22(param_9._1_2_,CONCAT11(param_9._0_1_,param_8._3_1_));
        }
        goto code_r0x00432852;
      }
      bVar49 = false;
code_r0x004328bf:
      bVar48 = (longlong)((int)&param_5 + 3) !=
               (longlong)*(int *)((int)puVar47 + in_GS_OFFSET + 0x68) * 0x6e490774;
      puVar5 = (undefined1 *)puVar38;
      if (bVar49) {
code_r0x0043292e:
        if (!bVar48) {
          *(uint *)(unaff_EBP + 0x69) = *(uint *)(unaff_EBP + 0x69) | (uint)pbVar27;
          puVar33 = (uint *)((int)puVar44 + 1);
          out((char)*puVar44,(short)param_2);
          param_1 = (uint *)((int)param_1 + -1);
          bVar49 = param_1 == (uint *)0x0;
          bVar48 = (longlong)((int)&param_5 + 3) !=
                   (longlong)*(int *)((int)puVar47 + in_GS_OFFSET + 0x68) * 0x6e490774;
          bVar51 = bVar48;
          goto code_r0x0043293f;
        }
        bVar49 = unaff_EBP == 1;
        unaff_EBP = (uint)((longlong)(int)puVar44[0x12] * 0x68676965);
        bVar48 = (longlong)(int)unaff_EBP != (longlong)(int)puVar44[0x12] * 0x68676965;
code_r0x0043293b:
        if (!bVar49) {
          bVar51 = SBORROW4((int)pbVar27,1);
          pbVar27 = pbVar27 + -1;
          bVar49 = pbVar27 == (byte *)0x0;
          puVar33 = (uint *)((int)puVar44 + 1);
          out((char)*puVar44,(short)param_2);
          goto code_r0x0043293f;
        }
        *param_1 = (uint)(pbVar27 + *param_1);
code_r0x00432946:
        puVar47 = (uint *)CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
        puVar33 = (uint *)CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_));
        unaff_EBP = CONCAT13(param_8._2_1_,
                             CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_)));
        puVar34 = (uint *)CONCAT22(param_10._1_2_,CONCAT11((char)param_10,param_9._3_1_));
        param_2 = (uint *)CONCAT22(param_11._1_2_,CONCAT11((undefined1)param_11,param_10._3_1_));
        pbVar27 = (byte *)CONCAT22(param_12._1_2_,CONCAT11((char)param_12,param_11._3_1_));
        param_1 = (uint *)CONCAT22(param_13._1_2_,CONCAT11((undefined1)param_13,param_12._3_1_));
        puVar19 = puVar45;
code_r0x00432945:
        pbVar20 = (byte *)(unaff_EBP + 0x61);
        bVar48 = false;
        *pbVar20 = *pbVar20 | (byte)pbVar27;
        if ((char)*pbVar20 < '\0') {
code_r0x004329a1:
          param_5._3_1_ = SUB41(&stack0x00000003,0);
          param_6._0_1_ = (undefined1)((uint)&stack0x00000003 >> 8);
          param_6._1_2_ = (ushort)((uint)&stack0x00000003 >> 0x10);
          bVar51 = SBORROW4((int)puVar47,1);
          puVar47 = (uint *)((int)puVar47 + -1);
        }
        else {
          if ((longlong)((int)&param_6 + 3) !=
              (longlong)*(int *)(&stack0x00000073 + (int)puVar33 * 2) * 0x746e4907) {
            puVar47 = (uint *)CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_));
            puVar33 = (uint *)CONCAT13(param_8._2_1_,
                                       CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_))
                                      );
            unaff_EBP = CONCAT22(param_9._1_2_,CONCAT11(param_9._0_1_,param_8._3_1_));
            puVar34 = (uint *)CONCAT22(param_11._1_2_,CONCAT11((undefined1)param_11,param_10._3_1_))
            ;
            param_2 = (uint *)CONCAT22(param_12._1_2_,CONCAT11((char)param_12,param_11._3_1_));
            pbVar27 = (byte *)CONCAT22(param_13._1_2_,CONCAT11((undefined1)param_13,param_12._3_1_))
            ;
            param_1 = (uint *)CONCAT22(param_14._1_2_,CONCAT11((undefined1)param_14,param_13._3_1_))
            ;
          }
          puVar44 = (uint *)(unaff_EBP + 0x61);
          bVar48 = false;
          bVar51 = false;
          *puVar44 = *puVar44 | (uint)pbVar27;
          bVar50 = *puVar44 == 0;
          if (-1 < (int)*puVar44) goto code_r0x0043295c;
          param_5._3_1_ = 0x65;
          param_6._0_1_ = 0;
          param_6._1_2_ = 0;
        }
      }
      else {
        if (!bVar48) {
          param_4._3_1_ = (byte)((uint)puVar45 >> 0x10);
          param_5._0_1_ = (byte)((uint)puVar45 >> 0x18);
        }
        param_5._3_1_ = SUB41(param_2,0);
        param_6._0_1_ = (undefined1)((uint)param_2 >> 8);
        param_6._1_2_ = (ushort)((uint)param_2 >> 0x10);
        bVar49 = false;
        if (!bVar48) goto code_r0x0043293b;
        if (!bVar50) {
          sVar29 = (short)param_2 + 1;
          out(*puVar44,sVar29);
          out(puVar44[1],sVar29);
          bVar13 = in(sVar29);
          *(byte *)puVar47 = bVar13;
          iVar17 = CONCAT22(param_11._1_2_,CONCAT11((undefined1)param_11,param_10._3_1_));
          iVar11 = CONCAT22(param_13._1_2_,CONCAT11((undefined1)param_13,param_12._3_1_));
          out(*(undefined1 *)CONCAT22(param_7._1_2_,CONCAT11((char)param_7,param_6._3_1_)),
              CONCAT11((undefined1)param_11,param_10._3_1_));
          pcVar18 = (char *)(CONCAT22(param_12._1_2_,CONCAT11((char)param_12,param_11._3_1_)) +
                            iVar17);
          *pcVar18 = *pcVar18 + param_12._3_1_;
          pcVar18 = (char *)(iVar11 + 1 + iVar17);
          *pcVar18 = *pcVar18 + (char)param_10;
          pcVar18 = (char *)(iVar11 + 2 + iVar17);
          *pcVar18 = *pcVar18 + (char)param_10;
          pbVar20 = (byte *)(iVar11 + 3);
          bVar13 = *pbVar20;
          bVar12 = (byte)pbVar20;
          *pbVar20 = *pbVar20 + bVar12;
          *pbVar20 = *pbVar20 + bVar12 + CARRY1(bVar13,bVar12);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        puVar52 = (undefined4 *)segment(in_SS,(short)((int)&param_5 + 3) + -4);
        *puVar52 = 0x6e490774;
        bVar49 = false;
        puVar33 = puVar44;
        bVar51 = true;
code_r0x0043293f:
        puVar19 = puVar45;
        if (!bVar49) {
          if (bVar48) goto code_r0x00432946;
          goto code_r0x00432945;
        }
      }
      puVar1 = (ushort *)((int)param_1 * 2 + 5);
      sVar29 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
      bVar49 = 0 < sVar29;
      *puVar1 = *puVar1 + (ushort)bVar49 * sVar29;
      in_stack_00000003 = 0x69;
      param_4._0_1_ = 0x66;
      param_4._1_2_ = 0xb74;
code_r0x004329b0:
      in_stack_00000000 = (undefined1)((uint)&stack0x00000003 >> 8);
      in_stack_00000001 = (undefined2)((uint)&stack0x00000003 >> 0x10);
      uStack_1 = SUB41(&stack0x00000003,0);
      uStack_5._0_1_ = SUB41(puVar34,0);
      uStack_5._1_1_ = (undefined1)((uint)puVar34 >> 8);
      uStack_5._2_1_ = (undefined1)((uint)puVar34 >> 0x10);
      uStack_5._3_1_ = (undefined1)((uint)puVar34 >> 0x18);
      param_4._3_1_ = 0x69;
      param_5._0_1_ = 0x66;
      param_5._1_2_ = 0x5374;
      puVar21 = param_1;
      puVar44 = puVar33;
      puVar45 = puVar47;
      if (bVar49) goto code_r0x00432a1a;
code_r0x004329bb:
      uStack_17 = SUB42(puVar19,0);
      uStack_f._0_2_ = SUB42(puVar46,0);
      bVar49 = CARRY1((byte)*param_2,(byte)pbVar27);
      *(byte *)param_2 = (byte)*param_2 + (byte)pbVar27;
      uVar23 = *param_2;
      in_stack_00000000 = (undefined1)((uint)puVar45 >> 8);
      in_stack_00000001 = (undefined2)((uint)puVar45 >> 0x10);
      uStack_1 = SUB41(puVar45,0);
      uStack_5._0_1_ = 0x65;
      uStack_5._1_1_ = 0x65;
      uStack_5._2_1_ = 0x6c;
      uStack_5._3_1_ = 0x44;
      puVar47 = (uint *)((int)puVar45 + 1);
      bVar13 = in((short)param_2);
      *(byte *)puVar45 = bVar13;
      pbVar20 = pbVar27;
      if ((byte)uVar23 == 0) {
code_r0x00432a28:
        uStack_17 = SUB42(puVar19,0);
        uStack_f._2_2_ = (undefined2)((uint)puVar46 >> 0x10);
        uStack_f._0_2_ = SUB42(puVar46,0);
        puVar42 = (undefined1 *)CONCAT22(uStack_b,uStack_f._2_2_);
        uStack_9 = SUB41(puVar34,0);
        uStack_8 = (undefined1)((uint)puVar34 >> 8);
        sStack_7 = (short)((uint)puVar34 >> 0x10);
        puVar33 = (uint *)((int)puVar44 + 1);
        out((char)*puVar44,(short)param_2);
        if (!bVar49) {
          in_stack_00000000 = (undefined1)((uint)&uStack_9 >> 8);
          in_stack_00000001 = (undefined2)((uint)&uStack_9 >> 0x10);
          uStack_1 = SUB41(&uStack_9,0);
          puVar47 = (uint *)((int)puVar47 + -1);
          goto code_r0x00432a31;
        }
        bVar49 = CARRY1(bRam66696853,(byte)param_1);
        bRam66696853 = bRam66696853 + (byte)param_1;
        bVar50 = bRam66696853 == 0;
        if (!bVar50) goto code_r0x00432a3e;
code_r0x00432a49:
        bVar13 = (byte)*param_1 + (byte)pbVar20;
        bVar50 = CARRY1((byte)*param_1,(byte)pbVar20) || CARRY1(bVar13,bVar49);
        *(byte *)param_1 = bVar13 + bVar49;
        goto code_r0x00432a4b;
      }
      puVar19 = (uint *)CONCAT22(0x6565,uStack_17);
      pbVar27 = pbVar27 + -1;
      puVar33 = (uint *)((int)puVar44 + 1);
      out((char)*puVar44,(short)param_2);
      pbVar20 = (byte *)0x0;
      if (pbVar27 != (byte *)0x0) {
        if (!bVar49) goto code_r0x004329d0;
        goto code_r0x004329da;
      }
code_r0x00432a31:
      puVar1 = (ushort *)((int)param_1 * 2 + 5);
      sVar29 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
      bVar50 = 0 < sVar29;
      *puVar1 = *puVar1 + (ushort)bVar50 * sVar29;
      uStack_9 = 0x69;
      uStack_8 = 0x66;
      sStack_7 = 0xb74;
code_r0x00432a3e:
      uVar25 = (undefined2)((uint)puVar19 >> 0x10);
      uStack_17 = SUB42(puVar19,0);
      puVar42 = &uStack_9;
      uStack_11 = SUB42(puVar34,0);
      uStack_f._0_2_ = (undefined2)((uint)puVar34 >> 0x10);
      param_4._3_1_ = 0x69;
      param_5._0_1_ = 0x66;
      param_5._1_2_ = 0x5374;
      if (!bVar50) goto code_r0x00432a49;
code_r0x00432aa8:
      unaff_EBP = unaff_EBP - 1;
      sVar29 = (short)param_2;
      out(*puVar33,sVar29);
      if (unaff_EBP == 0) {
        in_stack_00000003 = SUB41(param_1,0);
        param_4._0_1_ = (undefined1)((uint)param_1 >> 8);
        param_4._1_2_ = (undefined2)((uint)param_1 >> 0x10);
        puVar44 = puVar33 + 2;
        out(puVar33[1],sVar29);
        puVar33 = puVar47;
        if (!bVar49) {
          *puVar47 = (uint)(*puVar47 + (int)param_1);
          puVar44 = (uint *)CONCAT22(param_5._1_2_,CONCAT11((byte)param_5,param_4._3_1_));
          sVar29 = CONCAT11(param_9._0_1_,param_8._3_1_);
          puVar33 = param_1;
        }
        out(*puVar44,sVar29);
        puVar46 = (uint *)((int)puVar44 + 5);
        out((char)puVar44[1],sVar29);
        puVar47 = (uint *)((int)puVar33 + 1);
        bVar13 = in(sVar29);
        *(byte *)puVar33 = bVar13;
        sVar29 = sVar29 + 1;
code_r0x00432ac2:
        out(*puVar46,sVar29);
        out(puVar46[1],sVar29);
        bVar13 = in(sVar29);
        *(byte *)puVar47 = bVar13;
        out(*(undefined1 *)CONCAT22(param_4._1_2_,CONCAT11(param_4._0_1_,in_stack_00000003)),
            CONCAT11((char)param_8,param_7._3_1_));
        pcVar18 = (char *)(CONCAT22(param_9._1_2_,CONCAT11(param_9._0_1_,param_8._3_1_)) +
                          CONCAT13(param_8._2_1_,
                                   CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_))));
        *pcVar18 = *pcVar18 + param_9._3_1_;
        pbVar20 = (byte *)(CONCAT22(param_10._1_2_,CONCAT11((char)param_10,param_9._3_1_)) + 1);
        bVar12 = (byte)pbVar20;
        *pbVar20 = *pbVar20 + bVar12;
        *pbVar20 = *pbVar20 + bVar12;
        bVar13 = *pbVar20;
        *pbVar20 = *pbVar20 + bVar12;
        *pbVar20 = *pbVar20 + bVar12 + CARRY1(bVar13,bVar12);
        pcVar18 = (char *)((uint)pbVar20 & 0xffffff2b);
        cVar28 = (char)pcVar18;
        *pcVar18 = *pcVar18 + cVar28;
        *pcVar18 = *pcVar18 + cVar28;
        *pcVar18 = *pcVar18 + cVar28;
        *pcVar18 = *pcVar18 + cVar28;
        pcVar18[-0x63ffbcd5] = pcVar18[-0x63ffbcd5] + (char)param_8;
        pcVar18 = pcVar18 + -0x43;
        cVar28 = (char)pcVar18;
        *pcVar18 = *pcVar18 + cVar28;
        *pcVar18 = *pcVar18 + cVar28;
        *pcVar18 = *pcVar18 + cVar28;
        return;
      }
code_r0x00432b1f:
      *(byte *)param_1 = (byte)*param_1 + (char)puVar34;
      pcVar22 = (char *)CONCAT22(param_5._1_2_,CONCAT11((byte)param_5,param_4._3_1_));
      pcVar35 = (char *)((int)puVar34 + 1);
      uVar23 = *param_1;
      bVar12 = (byte)pcVar35;
      *(byte *)param_1 = (byte)*param_1 + bVar12;
      pbVar20[0x7fb40043] = pbVar20[0x7fb40043] + bVar12 + CARRY1((byte)uVar23,bVar12);
      bVar13 = (byte)((uint)pcVar35 >> 8);
      pcVar18 = (char *)CONCAT31((int3)((uint)pcVar35 >> 8),bVar12 + bVar13);
      *(undefined2 *)pcVar35 = uVar25;
      pbVar20[0x44] = pbVar20[0x44] + bVar13 + CARRY1(bVar12,bVar13);
      pcVar18[0x43] = pcVar18[0x43] + bVar13;
      *pcVar18 = *pcVar18 + bVar12;
      param_4._3_1_ = 0x43;
      param_5._0_1_ = 0;
      param_5._1_2_ = 0;
      uVar25 = (undefined2)((uint)pcVar35 >> 0x10);
      cVar28 = in(0xd9);
      cVar24 = bVar13 * '\x02' + bVar12;
      cVar15 = cVar28 + -0x23;
      uVar23 = CONCAT31((int3)(CONCAT22(uVar25,CONCAT11(cVar24,cVar28)) >> 8),cVar15);
      pbVar27 = pbVar20 + 3;
      *(char *)(uVar23 + 0x5d) = *(char *)(uVar23 + 0x5d) + cVar15;
      pcVar18 = (char *)(uVar23 + 0xa400437b);
      cVar28 = (char)((uint)pbVar27 >> 8);
      *pcVar18 = *pcVar18 + cVar28;
      if ((POPCOUNT(*pcVar18) & 1U) == 0) {
        cVar32 = (char)((uint)param_2 >> 8);
        (&stack0x0000004a)[(int)puVar47 * 2] = (&stack0x0000004a)[(int)puVar47 * 2] + cVar32;
        pbVar41 = (byte *)((int)puVar47 + (int)((int)puVar34 + 2) * 2 + 0x66c80043);
        *pbVar41 = *pbVar41 + cVar15;
        *pcVar22 = *pcVar22 + cVar28;
        pbVar41 = (byte *)((int)puVar47 + unaff_EBP * 2 + 0x43);
        *pbVar41 = *pbVar41 + cVar15;
        cVar26 = (char)pbVar27;
        cVar24 = cVar24 + cVar26;
        cVar16 = cVar15 + (char)param_2;
        pcVar22 = (char *)CONCAT31((int3)(CONCAT22(uVar25,CONCAT11(cVar24,cVar15)) >> 8),cVar16);
        puVar5 = (undefined1 *)CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
        pcVar22[-0x23ffbc72] = pcVar22[-0x23ffbc72] + cVar32;
        *(byte *)((int)param_2 + 0x43) = *(byte *)((int)param_2 + 0x43) + cVar28;
        pcVar22[0x60] = pcVar22[0x60] + cVar26;
        pcVar18 = (char *)((int)puVar34 + unaff_EBP * 2 + 0x6b04004a);
        *pcVar18 = *pcVar18 + cVar26;
        *pcVar22 = *pcVar22 + (char)puVar34 + '\b';
        pcVar22 = puVar5 + 1;
        out(*puVar5,(short)param_2);
        cVar24 = cVar24 + cVar16;
        uVar23 = (uint)CONCAT11(cVar24,cVar16);
        bVar13 = in((short)param_2);
        *(byte *)puVar47 = bVar13;
        puVar5[(int)((int)puVar47 + 1) * 2 + -0x709fffbc] =
             puVar5[(int)((int)puVar47 + 1) * 2 + -0x709fffbc] + cVar24;
      }
      pbVar27[(int)pcVar22 * 2] = pbVar27[(int)pcVar22 * 2] + (char)uVar23;
      pbVar20[(int)pcVar22 * 2 + 0x46] = pbVar20[(int)pcVar22 * 2 + 0x46] + cVar28;
      pcVar18 = (char *)CONCAT22(param_6._1_2_,CONCAT11((undefined1)param_6,param_5._3_1_));
      piVar9 = (int *)CONCAT22(param_10._1_2_,CONCAT11((char)param_10,param_9._3_1_));
      pcVar22 = (char *)CONCAT22(param_12._1_2_,CONCAT11((char)param_12,param_11._3_1_));
      pcVar22[0x71] = pcVar22[0x71] + param_8._3_1_ + 1;
      pcVar35 = (char *)(CONCAT22(param_9._1_2_,CONCAT11(param_9._0_1_,param_8._3_1_)) + 2);
      *pcVar18 = *pcVar18 + param_10._3_1_;
      *pcVar22 = *pcVar22 + param_11._3_1_;
      *pcVar22 = *pcVar22 + param_11._3_1_;
      *(char *)piVar9 = (char)*piVar9 + param_11._3_1_;
      *pcVar22 = *pcVar22 + param_11._3_1_;
      (pcVar22 + 0x800040)[(int)piVar9] = (pcVar22 + 0x800040)[(int)piVar9] + param_9._3_1_;
      *pcVar22 = *pcVar22 + param_11._3_1_;
      *(char **)(pcVar22 + -4) = pcVar22;
      *pcVar35 = *pcVar35 + param_10._3_1_;
      *piVar9 = (int)&param_12 + *piVar9 + 3;
      cVar28 = (char)uRam07020400 + *pcVar35 + *pcVar18;
      cRam00000043 = cRam00000043 +
                     cVar28 + *(char *)CONCAT31((int3)((uint)uRam07020400 >> 8),cVar28) +
                     (char)*piVar9 + cRam0a020802;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar25 = SUB42(param_2,0);
    out(*puVar33,uVar25);
    puVar1 = (ushort *)((int)puVar34 + 0x45);
    sVar29 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
    puVar21 = puVar33 + 1;
    param_7._3_1_ = cVar28;
    puVar5 = (undefined1 *)CONCAT22(uStack_15._2_2_,(undefined2)uStack_15);
    puVar19 = (uint *)CONCAT22(in_ES,uStack_17);
    if (0 >= sVar29) {
      out((char)puVar33[1],uVar25);
      bVar13 = (byte)pbVar27;
      pbVar27 = (byte *)CONCAT31((int3)((uint)pbVar27 >> 8),bVar13 + (byte)*param_1);
      param_8._0_1_ = (char)in_ES;
      param_8._1_1_ = (char)((ushort)in_ES >> 8);
      param_7._0_1_ = (char)puVar34;
      param_7._1_2_ = (undefined2)((uint)puVar34 >> 8);
      param_7._3_1_ = (char)((uint)puVar34 >> 0x18);
      pbVar41 = (byte *)((int)puVar33 + 6);
      out(*(undefined1 *)((int)puVar33 + 5),uVar25);
      puVar21 = puVar47;
      if (CARRY1(bVar13,(byte)*param_1)) {
        *param_2 = *param_2 | (uint)pbVar27;
      }
code_r0x004327c8:
      sStack_7 = (short)&uStack_5 + 2;
      uStack_5._0_1_ = (undefined1)((uint)((int)&uStack_5 + 2U) >> 0x10);
      uStack_5._1_1_ = (undefined1)((uint)((int)&uStack_5 + 2U) >> 0x18);
      puVar1 = (ushort *)((int)pbVar27 * 2 + 10);
      sVar29 = ((ushort)pbVar41 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      puVar47 = (uint *)((int)puVar21 + -2);
      puVar1 = (ushort *)((byte *)((int)puVar21 + 0x52) + (int)pbVar27);
      sVar29 = ((ushort)pbVar41 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
      bVar49 = false;
      puVar33 = puVar34;
      goto code_r0x004327e0;
    }
code_r0x00432820:
    in_ES = (undefined2)((uint)puVar19 >> 0x10);
    uStack_17 = SUB42(puVar19,0);
    uStack_15._2_2_ = (undefined2)((uint)puVar5 >> 0x10);
    uStack_15._0_2_ = SUB42(puVar5,0);
    puVar44 = (uint *)CONCAT22((undefined2)uStack_15,uStack_17);
    puVar37 = (undefined4 *)CONCAT22(uStack_11,uStack_15._2_2_);
    uVar25 = SUB42(param_2,0);
    out(*puVar21,uVar25);
    puVar1 = (ushort *)((int)puVar34 + 0x43);
    sVar29 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
    puVar45 = (uint *)((int)puVar47 + 1);
    bVar13 = in(uVar25);
    *(byte *)puVar47 = bVar13;
    bVar50 = (longlong)((int)&param_8 + 3) != (longlong)*(int *)(unaff_EBP + 0x6e) * 0x43540874;
    out(puVar21[1],uVar25);
    puVar33 = (uint *)((int)puVar21 + 9);
    out((char)puVar21[2],uVar25);
    if (0 >= sVar29) {
      out(*puVar33,uVar25);
      puVar47 = (uint *)((int)puVar47 + 2);
      bVar13 = in(uVar25);
      *(byte *)puVar45 = bVar13;
      puVar33 = (uint *)((int)puVar21 + 0xd);
      cVar28 = param_7._3_1_;
      goto code_r0x00432832;
    }
code_r0x004328a2:
    puVar47 = puVar45;
    uStack_17 = SUB42(puVar19,0);
    puVar1 = (ushort *)(pbVar27 + 8 + (int)param_1);
    sVar29 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar29) * sVar29;
    puVar44 = (uint *)((int)puVar33 + -1);
    if (bVar50 || puVar44 == (uint *)0x0) {
      puVar38 = (undefined2 *)puVar5;
      puVar45 = puVar19;
      if ((longlong)((int)&param_8 + 3) ==
          (longlong)*(int *)(&stack0x0000007f + (int)puVar44 * 2) * 0x746e4907) {
        puVar21 = puVar33 + 0x19;
        bVar48 = false;
        *puVar21 = *puVar21 | (uint)pbVar27;
        bVar49 = *puVar21 == 0;
        bVar50 = (POPCOUNT(*puVar21 & 0xff) & 1U) == 0;
        if (!bVar49) goto code_r0x00432907;
      }
      else {
        puVar44 = (uint *)((int)puVar33 + -2);
        bVar49 = puVar44 == (uint *)0x0;
        bVar50 = (POPCOUNT((uint)puVar44 & 0xff) & 1U) == 0;
      }
      goto code_r0x004328bf;
    }
    if (bVar50) {
      if ((POPCOUNT((uint)puVar44 & 0xff) & 1U) != 0) {
        unaff_EBP = unaff_EBP + 1;
        bVar48 = true;
code_r0x00432907:
        unaff_EBP = unaff_EBP + 1;
        if (!bVar48 && unaff_EBP != 0) {
          out(*(undefined1 *)puVar44,(short)param_2);
          puVar21 = param_1;
          goto code_r0x0043290c;
        }
        goto code_r0x00432970;
      }
      goto code_r0x0043296d;
    }
    *(byte *)param_1 = (byte)*param_1 + (char)param_1;
code_r0x00432970:
    cVar28 = (char)((uint)puVar34 >> 8);
    ((byte *)((int)param_1 + 1))[(int)param_2] = ((byte *)((int)param_1 + 1))[(int)param_2] + cVar28
    ;
    ((byte *)((int)param_1 + 2))[(int)param_2] = ((byte *)((int)param_1 + 2))[(int)param_2] + cVar28
    ;
    ((byte *)((int)param_1 + 3))[(int)param_2] = ((byte *)((int)param_1 + 3))[(int)param_2] + cVar28
    ;
    puVar33 = param_1 + 1;
    bVar13 = (byte)pbVar27;
    *(byte *)(puVar34 + 0x10ca6130) = (char)puVar34[0x10ca6130] + bVar13;
    uVar23 = *puVar33;
    *(byte *)puVar33 = (byte)*puVar33 + bVar13;
    pcVar18 = (char *)(unaff_EBP + 0x6f + (int)pbVar27 * 2);
    *pcVar18 = *pcVar18 + (char)param_2 + CARRY1((byte)uVar23,bVar13);
    if (*pcVar18 == '\0') {
      param_7._3_1_ = (char)puVar47;
      param_8._0_1_ = (char)((uint)puVar47 >> 8);
      param_8._1_1_ = (char)((uint)puVar47 >> 0x10);
      param_8._2_1_ = (undefined1)((uint)puVar47 >> 0x18);
      param_6._3_1_ = 0x65;
      param_7._0_1_ = 0x65;
      param_7._1_2_ = 0x456c;
code_r0x004329f9:
      *(byte *)((int)puVar33 + (int)param_2) =
           *(byte *)((int)puVar33 + (int)param_2) + (char)((uint)puVar34 >> 8);
      pbVar20 = (byte *)((int)puVar33 + 1);
      bVar12 = (byte)pbVar20;
      *pbVar20 = *pbVar20 + bVar12;
      *pbVar20 = *pbVar20 + bVar12;
      bVar13 = *pbVar20;
      *pbVar20 = *pbVar20 + bVar12;
      *pbVar20 = *pbVar20 + bVar12 + CARRY1(bVar13,bVar12);
      puVar21 = (uint *)((uint)pbVar20 | 0x2a);
      puVar34 = (uint *)((int)puVar34 + 1);
    }
    else {
      *(byte *)puVar33 = (byte)*puVar33 + (char)puVar33;
      *(byte *)puVar33 = (byte)*puVar33 + (char)puVar33;
      *(byte *)puVar33 = (byte)*puVar33 + (char)param_2;
      puVar21 = (uint *)((int)param_1 + 5);
      *(byte *)(puVar34 + 0x10ca8330) = (char)puVar34[0x10ca8330] + bVar13;
    }
    bVar48 = CARRY1((byte)*puVar21,(byte)pbVar27);
    *(byte *)puVar21 = (byte)*puVar21 + (byte)pbVar27;
    param_6._3_1_ = (char)&param_7 + '\x03';
    param_7._3_1_ = (char)in_SS;
    param_8._0_1_ = (char)((ushort)in_SS >> 8);
    param_7._0_1_ = (char)((uint)((int)&param_7 + 3) >> 8);
    param_7._1_2_ = (undefined2)((uint)((int)&param_7 + 3) >> 0x10);
    bVar51 = SBORROW4(unaff_EBP,1);
    unaff_EBP = unaff_EBP - 1;
    bVar50 = (int)unaff_EBP < 0;
    puVar33 = puVar44 + 1;
    out(*puVar44,(short)param_2);
    bVar49 = false;
    puVar45 = puVar33;
    if (unaff_EBP != 0) goto code_r0x00432a86;
    param_5._3_1_ = SUB41(puVar47,0);
    param_6._0_1_ = (undefined1)((uint)puVar47 >> 8);
    param_6._1_2_ = (ushort)((uint)puVar47 >> 0x10);
    param_4._3_1_ = 0x65;
    param_5._0_1_ = 0x65;
    param_5._1_2_ = 0x556c;
    unaff_EBP = 0;
code_r0x00432a1a:
    uStack_17 = SUB42(puVar19,0);
    uStack_f._2_2_ = (undefined2)((uint)puVar46 >> 0x10);
    uStack_f._0_2_ = SUB42(puVar46,0);
    puVar42 = (undefined1 *)CONCAT22(uStack_b,uStack_f._2_2_);
    uVar25 = SUB42(param_2,0);
    if (bVar51) {
      puVar44 = (uint *)((int)puVar47 + 1);
      bVar13 = in(uVar25);
      *(byte *)puVar47 = bVar13;
      goto code_r0x00432a54;
    }
    puVar45 = puVar33 + 1;
    out(*puVar33,uVar25);
    bVar51 = SCARRY4(unaff_EBP,1);
    unaff_EBP = unaff_EBP + 1;
    bVar49 = unaff_EBP == 0;
    if (!bVar48 && !bVar49) {
      puVar44 = (uint *)((int)puVar33 + 5);
      out((char)*puVar45,uVar25);
      bVar49 = 0xf7 < (byte)puVar21;
      param_1 = (uint *)CONCAT31((int3)((uint)puVar21 >> 8),(byte)puVar21 + 8);
      pbVar20 = pbVar27;
      goto code_r0x00432a28;
    }
    param_1 = puVar21;
    if (-1 < (int)unaff_EBP) goto code_r0x00432a8a;
  }
  *(byte *)puVar21 = (byte)*puVar21 + (char)puVar21;
code_r0x00432b03:
  pcVar3 = (code *)swi(3);
  uStack_15 = puVar5;
  uStack_f = puVar46;
  (*pcVar3)();
  return;
}


