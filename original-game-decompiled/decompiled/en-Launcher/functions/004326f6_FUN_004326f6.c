
/* ==== FUN_004326f6 @ 004326f6 ==== 
 * signature: undefined __register FUN_004326f6(uint * param_1, uint * param_2, int param_3, uint * param_4, uint param_5, undefined4 param_6, uint * param_7, uint * param_8, byte * param_9, uint * param_10)
 * body: 004326f6-004326f8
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

void FUN_004326f6(uint *param_1,uint *param_2,int param_3,uint *param_4,uint param_5,
                 undefined4 param_6,uint *param_7,uint *param_8,byte *param_9,uint *param_10)

{
  ushort *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  char cVar15;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined2 uVar16;
  char cVar17;
  byte *pbVar18;
  char cVar19;
  short sVar20;
  char cVar22;
  int *piVar21;
  byte bVar26;
  uint *unaff_EBX;
  int iVar23;
  undefined4 uVar24;
  char *pcVar25;
  short sVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined4 *puVar32;
  undefined2 *puVar33;
  undefined1 *puVar34;
  undefined2 *puVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  undefined4 *puVar38;
  undefined4 *puVar39;
  undefined4 *puVar40;
  undefined4 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined4 *puVar45;
  undefined4 *puVar46;
  undefined4 *puVar47;
  undefined4 *puVar48;
  uint unaff_EBP;
  ushort uVar49;
  undefined1 *unaff_ESI;
  undefined1 *puVar50;
  byte *pbVar51;
  uint *puVar52;
  char *pcVar53;
  undefined1 *unaff_EDI;
  undefined2 in_ES;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_GS_OFFSET;
  bool bVar54;
  bool bVar55;
  byte in_AF;
  bool bVar56;
  bool bVar57;
  int *in_stack_00000000;
  uint uVar14;
  
  *(int *)(param_3 + 7) = *(int *)(param_3 + 7) + (int)unaff_EBX;
  pbVar12 = unaff_ESI + 1;
  out(*unaff_ESI,(short)param_2);
  pbVar18 = (byte *)0x0;
  if (param_3 == 1) {
code_r0x00432762:
    param_7 = (uint *)((int)unaff_EBX + 1);
    in_stack_00000000 = (int *)(unaff_EDI + 1);
    uVar16 = SUB42(param_2,0);
    uVar7 = in(uVar16);
    *unaff_EDI = uVar7;
    lVar3 = (longlong)*(int *)(unaff_EBP + 0x6e) * 0x43540874;
    puVar28 = (undefined4 *)lVar3;
    bVar54 = (int)puVar28 != lVar3;
    out(*(undefined4 *)pbVar12,uVar16);
    pbVar51 = pbVar12 + 5;
    out(pbVar12[4],uVar16);
    param_10 = param_1;
    param_8 = param_2;
    param_5 = unaff_EBP;
    if (param_7 != (uint *)0x0) {
      param_4 = (uint *)(pbVar12 + 9);
      out(*(undefined4 *)pbVar51,uVar16);
      piVar21 = (int *)(unaff_EDI + 2);
      uVar7 = in(uVar16);
      *(undefined1 *)in_stack_00000000 = uVar7;
code_r0x00432771:
      *pbVar18 = *pbVar18 | (byte)pbVar18;
      pbVar51 = (byte *)((int)param_4 + -1);
      if (pbVar51 != (byte *)0x0) {
        puVar36 = puVar28 + -1;
        puVar28[-1] = 0x65;
        goto code_r0x004327c8;
      }
      in_stack_00000000 = (int *)*puVar28;
      param_4 = (uint *)puVar28[1];
      param_5 = puVar28[2];
      param_7 = (uint *)puVar28[4];
      param_8 = (uint *)puVar28[5];
      pbVar18 = (byte *)puVar28[6];
      param_10 = (uint *)puVar28[7];
      puVar28 = puVar28 + 8;
      bVar54 = CARRY4(uRam6f6c6c41,(uint)param_10);
      uRam6f6c6c41 = uRam6f6c6c41 + (int)param_10;
      bVar56 = uRam6f6c6c41 == 0;
code_r0x0043278e:
      if (bVar54 || bVar56) {
        sVar27 = (short)param_8 + 1;
        out(*param_4,sVar27);
        out(param_4[1],sVar27);
        uVar7 = in(sVar27);
        *(undefined1 *)in_stack_00000000 = uVar7;
        in_stack_00000000 = (int *)*puVar28;
        puVar29 = puVar28 + 1;
        param_5 = puVar28[2];
        param_7 = (uint *)puVar28[4];
        param_8 = (uint *)puVar28[5];
        pbVar18 = (byte *)puVar28[6];
        param_10 = (uint *)puVar28[7];
        puVar28 = puVar28 + 8;
        param_4 = (uint *)((undefined1 *)*puVar29 + 1);
        out(*(undefined1 *)*puVar29,(short)param_8);
      }
      pbVar18[(int)param_8] = pbVar18[(int)param_8] + (char)param_10;
      *(char *)((int)param_10 + 0xdc00432eU) =
           *(char *)((int)param_10 + 0xdc00432eU) + (char)param_7;
      pcVar11 = (char *)((int)param_10 + 1U ^ *param_7);
      *pcVar11 = *pcVar11 + (char)param_8;
      param_10 = (uint *)(pcVar11 + 1);
      pbVar12 = (byte *)((int)in_stack_00000000 + 0xf080043);
      bVar5 = (byte)((uint)pbVar18 >> 8);
      bVar54 = CARRY1(*pbVar12,bVar5);
      *pbVar12 = *pbVar12 + bVar5;
      bVar56 = *pbVar12 == 0;
      *(undefined4 **)((int)puVar28 + -4) = puVar28;
      puVar32 = (undefined4 *)((int)puVar28 + -8);
      puVar50 = (undefined1 *)((int)puVar28 + -8);
      puVar31 = (undefined1 *)((int)puVar28 + -8);
      *(uint **)((int)puVar28 + -8) = param_7;
      if (!bVar56) goto code_r0x004327b2;
      if (bVar54) goto code_r0x0043281d;
code_r0x00432816:
      *(undefined1 **)(puVar50 + -4) = puVar50;
      puVar1 = (ushort *)((byte *)((int)param_10 + 10) + (int)pbVar18);
      sVar27 = ((ushort)param_4 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      puVar52 = param_4;
      piVar21 = (int *)((int)in_stack_00000000 + -1);
      goto code_r0x00432820;
    }
    puVar30 = (undefined1 *)((int)puVar28 + 1);
    puVar52 = param_7;
code_r0x004327e0:
    pbVar12 = pbVar51 + 4;
    uVar16 = SUB42(param_8,0);
    out(*(undefined4 *)pbVar51,uVar16);
    puVar1 = (ushort *)((int)puVar52 + 0x4f);
    sVar27 = ((ushort)param_5 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
    puVar1 = (ushort *)((int)param_10 * 2 + 4);
    sVar27 = ((ushort)pbVar12 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
    *param_10 = (uint)((int)param_10 + (uint)bVar54 + *param_10);
    puVar33 = (undefined2 *)(puVar30 + -3);
    puVar34 = puVar30 + -3;
    puVar31 = puVar30 + -3;
    *(undefined2 *)(puVar30 + -3) = in_DS;
    bVar5 = (byte)(byte *)((int)param_10 + 1);
    bVar26 = (byte)((uint)((int)puVar52 + 1) >> 8);
    bVar6 = bVar5 + bVar26;
    param_10 = (uint *)CONCAT31((int3)((uint)((int)param_10 + 1) >> 8),
                                bVar6 + (9 < (bVar6 & 0xf) | in_AF) * '\x06' +
                                (0x99 < bVar6 || CARRY1(bVar5,bVar26)) * '`');
    param_7 = (uint *)((int)puVar52 + 2);
    uVar14 = *param_10;
    bVar5 = (byte)pbVar18;
    *(byte *)param_10 = (byte)*param_10 + bVar5;
    piVar21 = (int *)((int)in_stack_00000000 + (int)param_10 * 2 + 0x65);
    *piVar21 = (int)((int)param_8 + (uint)CARRY1((byte)uVar14,bVar5) + *piVar21);
    if (*piVar21 == 0) {
code_r0x00432852:
      *(undefined2 **)((int)puVar33 + -4) = puVar33;
      *(uint **)((int)puVar33 + -8) = param_10;
      sVar20 = (short)param_8;
      out(*(undefined4 *)pbVar12,sVar20);
      out(pbVar12[4],sVar20);
      out(*(undefined4 *)(pbVar12 + 5),sVar20);
      puVar1 = (ushort *)((int)param_7 + 7);
      sVar27 = ((short)*(undefined4 *)(pbVar12 + 0x78) * 0x701 & 3U) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      sVar20 = sVar20 + 1;
      out(*(undefined4 *)(pbVar12 + 9),sVar20);
      out(*(undefined4 *)(pbVar12 + 0xd),sVar20);
      uVar7 = in(sVar20);
      *(undefined1 *)in_stack_00000000 = uVar7;
      in_stack_00000000 = *(int **)((int)puVar33 + -7);
      param_5 = *(uint *)((int)puVar33 + 1);
      iVar23 = *(int *)((int)puVar33 + 9);
      param_8 = *(uint **)((int)puVar33 + 0xd);
      pbVar18 = *(byte **)((int)puVar33 + 0x11);
      iVar10 = *(int *)((int)puVar33 + 0x15);
      puVar34 = (undefined1 *)((int)puVar33 + 0x19);
      puVar50 = *(undefined1 **)((int)puVar33 + -3) + 1;
      out(**(undefined1 **)((int)puVar33 + -3),(short)param_8);
      pbVar18[(int)param_8] = pbVar18[(int)param_8] + (char)iVar10;
      param_10 = (uint *)(iVar10 + 1);
      *(char *)(iVar10 + 0x432e) = *(char *)(iVar10 + 0x432e) + (char)iVar23;
      bVar6 = (byte)param_10;
      *(byte *)param_10 = *(byte *)param_10 + bVar6;
      *(byte *)param_10 = *(byte *)param_10 + bVar6;
      *(byte *)param_10 = *(byte *)param_10 + bVar6;
      bVar5 = *(byte *)param_10;
      *(byte *)param_10 = *(byte *)param_10 + bVar6;
      *(byte *)param_10 = *(byte *)param_10 + bVar6 + CARRY1(bVar5,bVar6);
      param_7 = (uint *)(iVar23 + 1);
    }
    else {
      lVar3 = (longlong)*(int *)(param_5 + 0x49) * 0x456f666e;
      puVar50 = (undefined1 *)lVar3;
      if ((int)puVar50 == lVar3) {
        out(*puVar50,uVar16);
        bVar54 = (uint *)0x9aacf9f7 < param_10;
        param_10 = param_10 + 0x1954c182;
        param_4 = (uint *)(puVar50 + 2);
        out(puVar50[1],uVar16);
        puVar50 = puVar30 + -3;
        if (bVar54) {
code_r0x0043281d:
          *(byte *)param_8 = (byte)*param_8 | (byte)pbVar18;
          puVar50 = puVar31;
        }
        goto code_r0x00432816;
      }
      pcVar11 = (char *)((short)param_10 + -0x43);
      cVar19 = (char)pcVar11;
      *pcVar11 = *pcVar11 + cVar19;
      *pcVar11 = *pcVar11 + cVar19;
      *pcVar11 = *pcVar11 + cVar19;
      *pcVar11 = *pcVar11 + (char)param_8;
      param_10 = (uint *)((short)param_10 + -0x42);
      *(char *)((int)puVar52 + 0x432884c2) = *(char *)((int)puVar52 + 0x432884c2) + bVar5;
    }
    bVar54 = CARRY1((byte)*param_10,(byte)pbVar18);
    *(byte *)param_10 = (byte)*param_10 + (byte)pbVar18;
    uVar14 = *param_10;
    uVar16 = SUB42(param_8,0);
    out(*puVar50,uVar16);
    *(uint **)(puVar34 + -4) = param_8;
    if (bVar54) {
      if ((POPCOUNT((byte)uVar14) & 1U) == 0) {
        in_SS = *(undefined2 *)(puVar34 + -4);
        *(undefined1 **)(puVar34 + -4) = puVar34;
        goto code_r0x004328f7;
      }
      param_5 = param_5 + 1;
      bVar56 = param_5 == 0;
      if (!bVar54 && !bVar56) {
        out(puVar50[1],uVar16);
        bVar54 = 0xf7 < (byte)param_10;
        param_10 = (uint *)CONCAT31((int3)((uint)param_10 >> 8),(byte)param_10 + 8);
        *(undefined2 *)(puVar34 + -8) = in_ES;
        puVar35 = (undefined2 *)(puVar34 + -0xc);
        puVar32 = (undefined4 *)(puVar34 + -0xc);
        *(uint **)(puVar34 + -0xc) = param_7;
        param_4 = (uint *)(puVar50 + 3);
        out(puVar50[2],uVar16);
        if (!bVar54) goto code_r0x004328a0;
        bVar54 = CARRY4(*param_10,(uint)pbVar18);
        *param_10 = (uint)(pbVar18 + *param_10);
        goto code_r0x004328a2;
      }
    }
    else {
code_r0x004328f7:
      param_7 = (uint *)((int)param_7 + 1);
      bVar56 = param_7 == (uint *)0x0;
    }
    puVar32 = (undefined4 *)(puVar34 + -4);
    puVar36 = (undefined4 *)(puVar34 + -4);
    out(*(undefined4 *)(puVar50 + 1),uVar16);
    param_4 = (uint *)(puVar50 + 6);
    out(puVar50[5],uVar16);
    puVar52 = param_4;
    if (!bVar54) goto code_r0x00432970;
    if (!bVar54) {
      in_stack_00000000 = (int *)(*(int *)((int)param_8 + 0x65) * 0x6e657645);
      puVar13 = param_10;
code_r0x0043290c:
      param_10 = puVar13 + 0x1954c182;
      uVar16 = SUB42(param_8,0);
      out((char)*param_4,uVar16);
      if ((uint *)0x9aacf9f7 < puVar13) {
        *param_10 = (uint)(pbVar18 + *param_10);
      }
      *(undefined4 **)((int)puVar36 + -4) = puVar36;
      in_stack_00000000 = (int *)((int)in_stack_00000000 + -1);
      puVar1 = (ushort *)(pbVar18 + 8 + (int)param_10);
      sVar27 = ((ushort)(undefined1 *)((int)param_4 + 1) & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      param_5 = (uint)((longlong)(int)param_4[0x16] * 0x68746469);
      bVar55 = (longlong)(int)param_5 != (longlong)(int)param_4[0x16] * 0x68746469;
      in_ES = *(undefined2 *)((int)puVar36 + -4);
      pbVar18 = pbVar18 + -1;
      puVar52 = (uint *)((int)param_4 + 2);
      out(*(undefined1 *)((int)param_4 + 1),uVar16);
      if (pbVar18 != (byte *)0x0) goto code_r0x0043292e;
      out(*(undefined1 *)puVar52,uVar16);
      puVar50 = (undefined1 *)((int)param_4 + 3);
      bVar55 = (uint *)0x9aacf9f7 < param_10;
      param_10 = puVar13 + -0xd567cfc;
      param_4 = param_4 + 1;
      out(*puVar50,uVar16);
      puVar50 = (undefined1 *)puVar36;
      if (!bVar55) goto code_r0x004329a1;
      bVar5 = (byte)param_10;
      bVar55 = CARRY1(bRam66696853,bVar5);
      bVar57 = SCARRY1(bRam66696853,bVar5);
      bRam66696853 = bRam66696853 + bVar5;
      bVar54 = bRam66696853 == 0;
      puVar52 = param_4;
      piVar21 = in_stack_00000000;
      if (!bVar54) goto code_r0x004329b0;
      goto code_r0x004329bb;
    }
    *(undefined4 *)(puVar34 + -8) = 0x6e490774;
code_r0x0043295c:
    lVar3 = (longlong)*(int *)((int)in_stack_00000000 + in_GS_OFFSET + 0x68) * 0x6e490774;
    puVar32 = (undefined4 *)lVar3;
    if (!bVar56) {
      param_10 = (uint *)(CONCAT31((int3)((uint)param_10 >> 8),(char)param_10 + '\x11') + 1);
      puVar52 = param_4;
code_r0x0043296d:
      *(byte *)((int)param_10 + (int)param_8) =
           *(byte *)((int)param_10 + (int)param_8) + (char)((uint)param_7 >> 8);
      goto code_r0x00432970;
    }
    puVar36 = puVar32;
    piVar21 = in_stack_00000000;
    if ((int)puVar32 != lVar3) {
code_r0x004329da:
      *in_stack_00000000 = (int)(*in_stack_00000000 + (int)param_10);
      puVar50 = (undefined1 *)*puVar32;
      puVar36 = (undefined4 *)puVar32[1];
      sVar27 = (short)puVar32[5];
      uVar24 = puVar32[7];
      puVar32[7] = puVar32 + 8;
      puVar32[6] = uVar24;
      out(*puVar36,sVar27);
      out(*(undefined1 *)(puVar36 + 1),sVar27);
      uVar7 = in(sVar27);
      *puVar50 = uVar7;
      in_ES = *(undefined2 *)(puVar32 + 6);
      sVar27 = sVar27 + 1;
      out(*(undefined4 *)((int)puVar36 + 5),sVar27);
      out(*(undefined4 *)((int)puVar36 + 9),sVar27);
      uVar7 = in(sVar27);
      puVar50[1] = uVar7;
      in_stack_00000000 = (int *)puVar32[7];
      param_5 = puVar32[9];
      param_7 = (uint *)puVar32[0xb];
      param_8 = (uint *)puVar32[0xc];
      iVar23 = puVar32[0xd];
      iVar10 = puVar32[0xe];
      puVar52 = (uint *)((undefined1 *)puVar32[8] + 1);
      out(*(undefined1 *)puVar32[8],(short)param_8);
      pbVar12 = (byte *)(iVar23 + (int)param_8);
      *pbVar12 = *pbVar12 + (char)iVar10;
      puVar13 = (uint *)(iVar10 + 1);
      *(byte *)puVar13 = *(byte *)puVar13 + (char)param_7;
      puVar41 = puVar32 + 0xe;
      puVar32 = puVar32 + 0xe;
      *puVar41 = puVar13;
      pbVar18 = (byte *)(iVar23 + 1);
      goto code_r0x004329f9;
    }
code_r0x004329d0:
    pbVar12 = (byte *)(param_5 + 0x6f);
    bVar5 = (byte)pbVar18;
    *pbVar12 = *pbVar12 | bVar5;
    if (*pbVar12 == 0) {
      puVar32 = (undefined4 *)((int)puVar36 + -4);
      *(uint **)((int)puVar36 + -4) = param_10;
      out(*param_4,(short)param_8);
      in_stack_00000000 = piVar21;
      goto code_r0x004329da;
    }
    pbVar12 = (byte *)(in_GS_OFFSET + (int)param_10);
    bVar56 = CARRY1(*pbVar12,bVar5);
    *pbVar12 = *pbVar12 + bVar5;
code_r0x00432a4b:
    puVar52 = param_4 + 1;
    sVar27 = (short)param_8;
    out(*param_4,sVar27);
    if (param_5 != 1) goto code_r0x00432ac2;
    puVar45 = puVar36 + -1;
    puVar36[-1] = param_10;
    param_4 = param_4 + 2;
    out(*puVar52,sVar27);
    if (!bVar56) {
      *piVar21 = (int)(*piVar21 + (int)param_10);
      piVar21 = (int *)puVar36[-1];
      param_4 = (uint *)*puVar36;
      param_8 = (uint *)puVar36[4];
      param_10 = (uint *)puVar36[6];
      puVar45 = puVar36 + 7;
    }
code_r0x00432a54:
    puVar45[-1] = puVar45;
    puVar45[-2] = param_10;
    sVar27 = (short)param_8;
    out(*param_4,sVar27);
    out((char)param_4[1],sVar27);
    uVar7 = in(sVar27);
    *(undefined1 *)piVar21 = uVar7;
    in_ES = *(undefined2 *)(puVar45 + -2);
    sVar27 = sVar27 + 1;
    out(*(undefined4 *)((int)param_4 + 5),sVar27);
    out(*(undefined4 *)((int)param_4 + 9),sVar27);
    uVar7 = in(sVar27);
    *(undefined1 *)((int)piVar21 + 1) = uVar7;
    in_stack_00000000 = (int *)puVar45[-1];
    puVar50 = (undefined1 *)*puVar45;
    param_5 = puVar45[1];
    param_7 = (uint *)puVar45[3];
    pcVar11 = (char *)puVar45[4];
    iVar23 = puVar45[5];
    iVar10 = puVar45[6];
    out(*puVar50,(short)pcVar11);
    pcVar11[iVar23] = pcVar11[iVar23] + (char)iVar10;
    param_10 = (uint *)(iVar10 + 1);
    *(byte *)param_10 = *(byte *)param_10 + (char)param_7;
    puVar46 = puVar45 + 6;
    puVar45 = puVar45 + 6;
    *puVar46 = param_10;
    pbVar18 = (byte *)(iVar23 + 1);
    bVar6 = (byte)param_10;
    *(byte *)param_10 = *(byte *)param_10 + bVar6;
    *(byte *)param_10 = *(byte *)param_10 + bVar6;
    bVar5 = *(byte *)param_10;
    *(byte *)param_10 = *(byte *)param_10 + bVar6;
    *(byte *)param_10 = *(byte *)param_10 + bVar6 + CARRY1(bVar5,bVar6);
    *pcVar11 = *pcVar11 + -0x43;
    bVar54 = CARRY1(*(byte *)param_10,(byte)pbVar18);
    *(byte *)param_10 = *(byte *)param_10 + (byte)pbVar18;
    pbVar12 = (byte *)((int)param_7 + (int)param_10 * 2 + 0x6f);
    bVar6 = (byte)pcVar11;
    bVar5 = bVar6 + *pbVar12;
    bVar55 = CARRY1(bVar6,*pbVar12) || CARRY1(bVar5,bVar54);
    bVar57 = SCARRY1(bVar6,*pbVar12) != SCARRY1(bVar5,bVar54);
    cVar19 = bVar5 + bVar54;
    param_8 = (uint *)CONCAT31((int3)((uint)pcVar11 >> 8),cVar19);
    bVar56 = cVar19 < '\0';
    bVar54 = cVar19 == '\0';
    puVar13 = (uint *)(puVar50 + 2);
    out(puVar50[1],(short)param_8);
code_r0x00432a86:
    if (bVar54) {
      cVar19 = (char)param_10;
      *(byte *)param_10 = (byte)*param_10 + cVar19;
      *(byte *)param_10 = (byte)*param_10 + cVar19;
      *(byte *)param_10 = (byte)*param_10 + cVar19;
      param_10 = (uint *)((int)param_10 - *param_7);
    }
    else {
      bVar54 = false;
      if (!bVar56) {
code_r0x00432a8a:
        puVar47 = (undefined4 *)((int)puVar45 + -4);
        *(uint **)((int)puVar45 + -4) = param_10;
        puVar52 = puVar13 + 1;
        uVar16 = SUB42(param_8,0);
        out(*puVar13,uVar16);
        if (bVar57) goto code_r0x00432b03;
        if (bVar55 || bVar54) {
          *(char *)((int)puVar13 + 0x5c004331) =
               *(char *)((int)puVar13 + 0x5c004331) + (char)pbVar18;
          *param_10 = (uint)(*param_10 + (int)param_10);
          uVar7 = in(0xdc);
          pbVar51 = (byte *)(CONCAT22((short)((uint)param_10 >> 0x10),
                                      CONCAT11((char)((uint)param_10 >> 8) + (char)param_7 +
                                               (char)pbVar18 + '\x01',uVar7)) + 1);
          bVar5 = *pbVar51;
          bVar6 = (byte)((uint)param_7 >> 8);
          *pbVar51 = *pbVar51 + bVar6;
          pbVar12 = pbVar18 + 2;
          pcVar11 = (char *)(CONCAT22((short)((uint)pbVar51 >> 0x10),
                                      CONCAT11((char)((uint)pbVar51 >> 8) + (char)param_8,
                                               -CARRY1(bVar5,bVar6))) + 1);
          *pcVar11 = *pcVar11 + bVar6;
          *(char *)param_7 = (char)*param_7 + '\x10';
          ((undefined1 *)((int)puVar45 + -4))[(int)puVar52] =
               ((undefined1 *)((int)puVar45 + -4))[(int)puVar52] + (char)((uint)pbVar12 >> 8);
          param_10 = (uint *)(((uint)pcVar11 ^ 0x40) + 1);
          goto code_r0x00432b1f;
        }
        out((char)*puVar52,uVar16);
        uVar14 = *param_10;
        pbVar12 = pbVar18 + *param_10;
        *(undefined2 *)((int)puVar45 + -8) = in_ES;
        puVar47 = (undefined4 *)((int)puVar45 + -0xc);
        *(uint **)((int)puVar45 + -0xc) = param_7;
        param_4 = (uint *)((int)puVar13 + 6);
        out(*(undefined1 *)((int)puVar13 + 5),uVar16);
        if (CARRY4((uint)pbVar18,uVar14)) {
          bVar5 = (byte)*param_10 + (byte)pbVar12;
          bVar54 = CARRY1((byte)*param_10,(byte)pbVar12) || 0xfe < bVar5;
          *(byte *)param_10 = bVar5 + 1;
        }
        else {
          puVar47 = (undefined4 *)((int)puVar45 + -0x10);
          *(undefined1 **)((int)puVar45 + -0x10) = (undefined1 *)((int)puVar45 + -0xc);
          in_stack_00000000 = (int *)((int)in_stack_00000000 + -1);
          puVar1 = (ushort *)((int)(param_10 + 2) + (int)param_8);
          sVar27 = ((ushort)param_4 & 3) - (*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
          bVar54 = false;
        }
        goto code_r0x00432aa8;
      }
    }
  }
  else {
    cVar19 = (&stack0x00000072)[in_GS_OFFSET + ((int)param_1 + 0x74617453) * 2];
    sVar27 = (short)&stack0x00000020 + -4;
    puVar28 = (undefined4 *)CONCAT22((short)((uint)&stack0x00000020 >> 0x10),sVar27);
    puVar36 = (undefined4 *)segment(in_SS,sVar27);
    *puVar36 = param_7;
    pbVar18 = param_9;
    piVar21 = in_stack_00000000;
    if ((char)param_2 == '\0' && cVar19 == '\0') goto code_r0x00432771;
    bVar54 = CARRY4(*param_4,(uint)param_10);
    *param_4 = *param_4 + (int)param_10;
    pbVar18 = param_9 + 1;
    puVar1 = (ushort *)((int)param_7 + 0x65);
    bVar56 = 0 < (short)-(*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)bVar56 * -(*puVar1 & 3);
    if (SCARRY4((int)param_9,1)) goto code_r0x0043278e;
    in_ES = *(undefined2 *)puVar28;
    sVar27 = (short)param_8 + 1;
    out(*param_4,sVar27);
    out(param_4[1],sVar27);
    uVar7 = in(sVar27);
    *(undefined1 *)in_stack_00000000 = uVar7;
    unaff_EDI = *(undefined1 **)((int)puVar28 + 4);
    puVar50 = *(undefined1 **)((int)puVar28 + 8);
    unaff_EBP = *(uint *)((int)puVar28 + 0xc);
    iVar23 = *(int *)((int)puVar28 + 0x14);
    param_2 = *(uint **)((int)puVar28 + 0x18);
    pbVar18 = *(byte **)((int)puVar28 + 0x1c);
    iVar10 = *(int *)((int)puVar28 + 0x20);
    uVar16 = SUB42(param_2,0);
    out(*puVar50,uVar16);
    pbVar18[(int)param_2] = pbVar18[(int)param_2] + (char)iVar10;
    *(char *)(iVar10 + 0x1f) = *(char *)(iVar10 + 0x1f) + (char)(iVar10 + 1);
    unaff_EBX = (uint *)(iVar23 + 1);
    pbVar12 = (byte *)(iVar10 + 1 + (int)param_2);
    cVar19 = (char)((uint)unaff_EBX >> 8);
    *pbVar12 = *pbVar12 + cVar19;
    pbVar12 = (byte *)(iVar10 + 2 + (int)param_2);
    *pbVar12 = *pbVar12 + cVar19;
    pcVar11 = (char *)(iVar10 + 3);
    *pcVar11 = *pcVar11 + (char)pcVar11;
    *unaff_EBX = *unaff_EBX & (uint)pcVar11;
    *pcVar11 = *pcVar11 + (char)param_2;
    "TUnDockEvent"[iVar10 + 2] = "TUnDockEvent"[iVar10 + 2] + (char)param_2;
    bVar54 = false;
    *(byte *)((int)puVar28 + (byte *)((int)param_2 + 0x12) * 2) =
         *(byte *)((int)puVar28 + (byte *)((int)param_2 + 0x12) * 2) | (byte)pbVar18;
    *(uint *)((int)puVar28 + 0x20) = unaff_EBP;
    out(puVar50[1],uVar16);
    out(*(undefined4 *)(puVar50 + 2),uVar16);
    puVar1 = (ushort *)(iVar23 + 0x46);
    sVar27 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    bVar56 = 0 < sVar27;
    *puVar1 = *puVar1 + (ushort)bVar56 * sVar27;
    if (!bVar56) {
      out(puVar50[6],uVar16);
      bVar6 = (byte)(iVar10 + 4);
      bVar5 = bVar6 + 8;
      param_1 = (uint *)CONCAT31((int3)((uint)(iVar10 + 4) >> 8),bVar5);
      *(undefined2 *)((int)puVar28 + 0x1d) = in_ES;
      *(uint **)((int)puVar28 + 0x19) = unaff_EBX;
      pbVar12 = puVar50 + 8;
      out(puVar50[7],uVar16);
      if (bVar6 < 0xf8) {
        *(undefined1 **)((int)puVar28 + 0x15) = (undefined1 *)((int)puVar28 + 0x19);
        unaff_EDI = unaff_EDI + -1;
        puVar1 = (ushort *)((byte *)((int)param_1 + 6) + (int)pbVar18);
        sVar27 = ((ushort)pbVar12 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      }
      else {
        *pbVar12 = *pbVar12 | bVar5;
      }
      goto code_r0x00432762;
    }
    in_stack_00000000 = *(int **)((int)puVar28 + 0x21);
    param_4 = *(uint **)((int)puVar28 + 0x25);
    param_5 = *(uint *)((int)puVar28 + 0x29);
    param_7 = *(uint **)((int)puVar28 + 0x31);
    param_8 = *(uint **)((int)puVar28 + 0x35);
    pbVar18 = *(byte **)((int)puVar28 + 0x39);
    param_10 = *(uint **)((int)puVar28 + 0x3d);
    puVar32 = (undefined4 *)((int)puVar28 + 0x41);
code_r0x004327b2:
    piVar21 = in_stack_00000000;
    if (bVar54) {
      bVar54 = true;
      if (!bVar56) {
        *(undefined4 **)((int)puVar32 + -4) = puVar32;
        param_7 = (uint *)((int)param_7 + 1);
        puVar52 = param_4;
        goto code_r0x00432820;
      }
code_r0x00432832:
      uVar14 = (uint)bVar54;
      bVar56 = CARRY4((uint)pbRam6c666e49,(uint)pbVar18);
      pbVar51 = pbRam6c666e49 + (int)pbVar18;
      bVar54 = bVar56 || CARRY4((uint)pbVar51,uVar14);
      pbRam6c666e49 = pbVar51 + uVar14;
      if (pbRam6c666e49 != (byte *)0x0) {
        in_ES = *(undefined2 *)puVar32;
        puVar35 = (undefined2 *)((int)puVar32 + 4);
code_r0x004328a0:
        puVar32 = (undefined4 *)((int)puVar35 + -4);
        *(undefined2 **)((int)puVar35 + -4) = puVar35;
        in_stack_00000000 = (int *)((int)in_stack_00000000 + -1);
        goto code_r0x004328a2;
      }
      uVar16 = SUB42(param_8,0);
      out((char)*param_4,uVar16);
      puVar1 = (ushort *)(param_5 + 0x52);
      sVar27 = ((ushort)puVar32 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      puVar1 = (ushort *)((int)param_10 + in_GS_OFFSET + param_5 + 0x54);
      uVar49 = (ushort)(undefined4 *)((int)param_4 + 1);
      sVar27 = (uVar49 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      *(uint **)((int)puVar32 + -4) = param_8;
      puVar1 = (ushort *)((byte *)((int)(param_10 + 2) + (int)param_8) + in_GS_OFFSET);
      sVar27 = (uVar49 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      param_5 = param_5 - 1;
      puVar52 = (uint *)((int)param_4 + 5);
      out(*(undefined4 *)((int)param_4 + 1),uVar16);
      bVar54 = (POPCOUNT(param_5 & 0xff) & 1U) == 0;
      if (param_5 == 0) {
        puVar33 = (undefined2 *)((int)puVar32 + -8);
        *(uint **)((int)puVar32 + -8) = param_10;
        pbVar12 = (byte *)((int)param_4 + 9);
        out(*puVar52,uVar16);
        if (!bVar56 && !CARRY4((uint)pbVar51,uVar14)) {
          *in_stack_00000000 = (int)(*in_stack_00000000 + (int)param_10);
          in_stack_00000000 = *(int **)((int)puVar32 + -8);
          pbVar12 = *(byte **)((int)puVar32 + -4);
          param_7 = *(uint **)((int)puVar32 + 8);
          param_8 = *(uint **)((int)puVar32 + 0xc);
          param_10 = *(uint **)((int)puVar32 + 0x14);
          puVar33 = (undefined2 *)((int)puVar32 + 0x18);
        }
        goto code_r0x00432852;
      }
      bVar56 = false;
code_r0x004328bf:
      lVar3 = (longlong)*(int *)((int)in_stack_00000000 + in_GS_OFFSET + 0x68) * 0x6e490774;
      puVar36 = (undefined4 *)lVar3;
      bVar55 = (int)puVar36 != lVar3;
      if (bVar56) {
code_r0x0043292e:
        if (!bVar55) {
          *(uint *)(param_5 + 0x69) = *(uint *)(param_5 + 0x69) | (uint)pbVar18;
          param_4 = (uint *)((int)puVar52 + 1);
          out((char)*puVar52,(short)param_8);
          param_10 = (uint *)((int)param_10 + -1);
          bVar54 = param_10 == (uint *)0x0;
          lVar3 = (longlong)*(int *)((int)in_stack_00000000 + in_GS_OFFSET + 0x68) * 0x6e490774;
          puVar36 = (undefined4 *)lVar3;
          bVar55 = (int)puVar36 != lVar3;
          bVar57 = bVar55;
          goto code_r0x0043293f;
        }
        bVar56 = param_5 == 1;
        param_5 = (uint)((longlong)(int)puVar52[0x12] * 0x68676965);
        bVar55 = (longlong)(int)param_5 != (longlong)(int)puVar52[0x12] * 0x68676965;
code_r0x0043293b:
        if (!bVar56) {
          bVar57 = SBORROW4((int)pbVar18,1);
          pbVar18 = pbVar18 + -1;
          bVar54 = pbVar18 == (byte *)0x0;
          param_4 = (uint *)((int)puVar52 + 1);
          out((char)*puVar52,(short)param_8);
          goto code_r0x0043293f;
        }
        *param_10 = (uint)(pbVar18 + *param_10);
code_r0x00432946:
        in_stack_00000000 = (int *)*puVar36;
        param_4 = (uint *)puVar36[1];
        param_5 = puVar36[2];
        param_7 = (uint *)puVar36[4];
        param_8 = (uint *)puVar36[5];
        pbVar18 = (byte *)puVar36[6];
        param_10 = (uint *)puVar36[7];
        puVar36 = puVar36 + 8;
code_r0x00432945:
        pbVar12 = (byte *)(param_5 + 0x61);
        bVar55 = false;
        *pbVar12 = *pbVar12 | (byte)pbVar18;
        puVar50 = (undefined1 *)puVar36;
        if ((char)*pbVar12 < '\0') {
code_r0x004329a1:
          puVar36 = (undefined4 *)(puVar50 + -4);
          *(undefined1 **)(puVar50 + -4) = puVar50;
          bVar57 = SBORROW4((int)in_stack_00000000,1);
          in_stack_00000000 = (int *)((int)in_stack_00000000 + -1);
        }
        else {
          puVar37 = (undefined4 *)
                    ((longlong)*(int *)((int)puVar36 + (int)param_4 * 2 + 0x68) * 0x746e4907);
          if ((longlong)(int)puVar37 !=
              (longlong)*(int *)((int)puVar36 + (int)param_4 * 2 + 0x68) * 0x746e4907) {
            in_stack_00000000 = (int *)*puVar37;
            param_4 = (uint *)puVar37[1];
            param_5 = puVar37[2];
            param_7 = (uint *)puVar37[4];
            param_8 = (uint *)puVar37[5];
            pbVar18 = (byte *)puVar37[6];
            param_10 = (uint *)puVar37[7];
            puVar37 = puVar37 + 8;
          }
          puVar52 = (uint *)(param_5 + 0x61);
          bVar55 = false;
          bVar57 = false;
          *puVar52 = *puVar52 | (uint)pbVar18;
          bVar56 = *puVar52 == 0;
          if (-1 < (int)*puVar52) goto code_r0x0043295c;
          puVar36 = (undefined4 *)((int)puVar37 + -4);
          *(undefined4 *)((int)puVar37 + -4) = 0x65;
        }
      }
      else {
        puVar50 = (undefined1 *)puVar36;
        if (!bVar55) {
          puVar50 = (undefined1 *)((int)puVar36 + -4);
          *(undefined2 *)((int)puVar36 + -4) = in_ES;
        }
        puVar36 = (undefined4 *)(puVar50 + -4);
        *(uint **)(puVar50 + -4) = param_8;
        bVar56 = false;
        if (!bVar55) goto code_r0x0043293b;
        if (!bVar54) {
          sVar27 = (short)param_8 + 1;
          out(*puVar52,sVar27);
          out(puVar52[1],sVar27);
          uVar7 = in(sVar27);
          *(undefined1 *)in_stack_00000000 = uVar7;
          uVar24 = *(undefined4 *)(puVar50 + 0x10);
          iVar23 = *(int *)(puVar50 + 0x14);
          iVar10 = *(int *)(puVar50 + 0x1c);
          out(**(undefined1 **)(puVar50 + 4),(short)iVar23);
          *(char *)(*(int *)(puVar50 + 0x18) + iVar23) =
               *(char *)(*(int *)(puVar50 + 0x18) + iVar23) + (char)iVar10;
          pcVar11 = (char *)(iVar10 + 1 + iVar23);
          *pcVar11 = *pcVar11 + (char)((uint)uVar24 >> 8);
          pcVar11 = (char *)(iVar10 + 2 + iVar23);
          *pcVar11 = *pcVar11 + (char)((uint)uVar24 >> 8);
          pbVar12 = (byte *)(iVar10 + 3);
          bVar5 = *pbVar12;
          bVar6 = (byte)pbVar12;
          *pbVar12 = *pbVar12 + bVar6;
          *pbVar12 = *pbVar12 + bVar6 + CARRY1(bVar5,bVar6);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        puVar36 = (undefined4 *)
                  CONCAT22((short)((uint)(puVar50 + -4) >> 0x10),(short)(puVar50 + -4) + -4);
        puVar2 = (undefined4 *)segment(in_SS,(short)(puVar50 + -4) + -4);
        *puVar2 = 0x6e490774;
        bVar54 = false;
        param_4 = puVar52;
        bVar57 = true;
code_r0x0043293f:
        if (!bVar54) {
          if (bVar55) goto code_r0x00432946;
          goto code_r0x00432945;
        }
      }
      puVar1 = (ushort *)((int)param_10 * 2 + 5);
      sVar27 = ((ushort)param_4 & 3) - (*puVar1 & 3);
      bVar54 = 0 < sVar27;
      *puVar1 = *puVar1 + (ushort)bVar54 * sVar27;
      *(uint **)((int)puVar36 + -4) = param_7;
      puVar39 = (undefined4 *)((int)puVar36 + -8);
      puVar36 = (undefined4 *)((int)puVar36 + -8);
      *puVar39 = 0xb746669;
code_r0x004329b0:
      *(undefined4 **)((int)puVar36 + -4) = puVar36;
      *(uint **)((int)puVar36 + -8) = param_7;
      puVar40 = (undefined4 *)((int)puVar36 + -0xc);
      puVar45 = (undefined4 *)((int)puVar36 + -0xc);
      puVar36 = (undefined4 *)((int)puVar36 + -0xc);
      *puVar40 = 0x53746669;
      puVar52 = param_4;
      piVar21 = in_stack_00000000;
      if (bVar54) goto code_r0x00432a1a;
code_r0x004329bb:
      bVar54 = CARRY1((byte)*param_8,(byte)pbVar18);
      *(byte *)param_8 = (byte)*param_8 + (byte)pbVar18;
      uVar14 = *param_8;
      puVar32 = (undefined4 *)((int)puVar36 + -4);
      puVar43 = (undefined1 *)((int)puVar36 + -4);
      *(int **)((int)puVar36 + -4) = piVar21;
      puVar42 = (undefined1 *)((int)puVar36 + -8);
      *(undefined4 *)((int)puVar36 + -8) = 0x446c6565;
      in_stack_00000000 = (int *)((int)piVar21 + 1);
      uVar7 = in((short)param_8);
      *(undefined1 *)piVar21 = uVar7;
      pbVar12 = pbVar18;
      if ((byte)uVar14 == 0) {
code_r0x00432a28:
        puVar44 = puVar42 + -4;
        puVar36 = (undefined4 *)(puVar42 + -4);
        *(uint **)(puVar42 + -4) = param_7;
        param_4 = (uint *)((int)puVar52 + 1);
        out((char)*puVar52,(short)param_8);
        if (!bVar54) {
          puVar43 = puVar42 + -8;
          *(undefined1 **)(puVar42 + -8) = puVar42 + -4;
          in_stack_00000000 = (int *)((int)in_stack_00000000 + -1);
          goto code_r0x00432a31;
        }
        bVar54 = CARRY1(bRam66696853,(byte)param_10);
        bRam66696853 = bRam66696853 + (byte)param_10;
        bVar56 = bRam66696853 == 0;
        if (!bVar56) goto code_r0x00432a3e;
code_r0x00432a49:
        bVar5 = (byte)*param_10 + (byte)pbVar12;
        bVar56 = CARRY1((byte)*param_10,(byte)pbVar12) || CARRY1(bVar5,bVar54);
        *(byte *)param_10 = bVar5 + bVar54;
        piVar21 = in_stack_00000000;
        goto code_r0x00432a4b;
      }
      in_ES = *(undefined2 *)((int)puVar36 + -8);
      pbVar18 = pbVar18 + -1;
      param_4 = (uint *)((int)puVar52 + 1);
      out((char)*puVar52,(short)param_8);
      pbVar12 = (byte *)0x0;
      if (pbVar18 != (byte *)0x0) {
        puVar36 = (undefined4 *)((int)puVar36 + -4);
        piVar21 = in_stack_00000000;
        if (!bVar54) goto code_r0x004329d0;
        goto code_r0x004329da;
      }
code_r0x00432a31:
      puVar1 = (ushort *)((int)param_10 * 2 + 5);
      sVar27 = ((ushort)param_4 & 3) - (*puVar1 & 3);
      bVar56 = 0 < sVar27;
      *puVar1 = *puVar1 + (ushort)bVar56 * sVar27;
      *(uint **)(puVar43 + -4) = param_7;
      puVar44 = puVar43 + -8;
      *(undefined4 *)(puVar43 + -8) = 0xb746669;
code_r0x00432a3e:
      *(undefined1 **)(puVar44 + -4) = puVar44;
      *(uint **)(puVar44 + -8) = param_7;
      puVar47 = (undefined4 *)(puVar44 + -0xc);
      puVar36 = (undefined4 *)(puVar44 + -0xc);
      *(undefined4 *)(puVar44 + -0xc) = 0x53746669;
      if (!bVar56) goto code_r0x00432a49;
code_r0x00432aa8:
      param_5 = param_5 - 1;
      sVar27 = (short)param_8;
      out(*param_4,sVar27);
      if (param_5 == 0) {
        puVar48 = puVar47 + -1;
        puVar47[-1] = param_10;
        puVar13 = param_4 + 2;
        out(param_4[1],sVar27);
        if (!bVar54) {
          *in_stack_00000000 = (int)(*in_stack_00000000 + (int)param_10);
          in_stack_00000000 = (int *)puVar47[-1];
          puVar13 = (uint *)*puVar47;
          sVar27 = (short)puVar47[4];
          param_10 = (uint *)puVar47[6];
          puVar48 = puVar47 + 7;
        }
        puVar36 = (undefined4 *)((int)puVar48 + -4);
        *(undefined4 **)((int)puVar48 + -4) = puVar48;
        *(uint **)((int)puVar48 + -8) = param_10;
        out(*puVar13,sVar27);
        puVar52 = (uint *)((int)puVar13 + 5);
        out((char)puVar13[1],sVar27);
        piVar21 = (int *)((int)in_stack_00000000 + 1);
        uVar7 = in(sVar27);
        *(undefined1 *)in_stack_00000000 = uVar7;
        sVar27 = sVar27 + 1;
code_r0x00432ac2:
        out(*puVar52,sVar27);
        out(puVar52[1],sVar27);
        uVar7 = in(sVar27);
        *(undefined1 *)piVar21 = uVar7;
        iVar23 = *(int *)((int)puVar36 + 0x14);
        iVar10 = *(int *)((int)puVar36 + 0x1c);
        out(**(undefined1 **)((int)puVar36 + 4),(short)iVar23);
        *(char *)(*(int *)((int)puVar36 + 0x18) + iVar23) =
             *(char *)(*(int *)((int)puVar36 + 0x18) + iVar23) + (char)iVar10;
        pbVar12 = (byte *)(iVar10 + 1);
        bVar6 = (byte)pbVar12;
        *pbVar12 = *pbVar12 + bVar6;
        *pbVar12 = *pbVar12 + bVar6;
        bVar5 = *pbVar12;
        *pbVar12 = *pbVar12 + bVar6;
        *pbVar12 = *pbVar12 + bVar6 + CARRY1(bVar5,bVar6);
        pcVar11 = (char *)((uint)pbVar12 & 0xffffff2b);
        cVar19 = (char)pcVar11;
        *pcVar11 = *pcVar11 + cVar19;
        *pcVar11 = *pcVar11 + cVar19;
        *pcVar11 = *pcVar11 + cVar19;
        *pcVar11 = *pcVar11 + cVar19;
        pcVar11[-0x63ffbcd5] = pcVar11[-0x63ffbcd5] + (char)((uint)iVar23 >> 8);
        pcVar11 = pcVar11 + -0x43;
        cVar19 = (char)pcVar11;
        *pcVar11 = *pcVar11 + cVar19;
        *pcVar11 = *pcVar11 + cVar19;
        *pcVar11 = *pcVar11 + cVar19;
        return;
      }
code_r0x00432b1f:
      *(byte *)param_10 = (byte)*param_10 + (char)param_7;
      pcVar53 = (char *)*puVar47;
      pcVar25 = (char *)((int)param_7 + 1);
      uVar14 = *param_10;
      bVar6 = (byte)pcVar25;
      *(byte *)param_10 = (byte)*param_10 + bVar6;
      pbVar12[0x7fb40043] = pbVar12[0x7fb40043] + bVar6 + CARRY1((byte)uVar14,bVar6);
      bVar5 = (byte)((uint)pcVar25 >> 8);
      pcVar11 = (char *)CONCAT31((int3)((uint)pcVar25 >> 8),bVar6 + bVar5);
      *(undefined2 *)pcVar25 = in_ES;
      pbVar12[0x44] = pbVar12[0x44] + bVar5 + CARRY1(bVar6,bVar5);
      pcVar11[0x43] = pcVar11[0x43] + bVar5;
      *pcVar11 = *pcVar11 + bVar6;
      *puVar47 = 0x43;
      uVar16 = (undefined2)((uint)pcVar25 >> 0x10);
      cVar19 = in(0xd9);
      cVar15 = bVar5 * '\x02' + bVar6;
      cVar8 = cVar19 + -0x23;
      uVar14 = CONCAT31((int3)(CONCAT22(uVar16,CONCAT11(cVar15,cVar19)) >> 8),cVar8);
      pbVar18 = pbVar12 + 3;
      *(char *)(uVar14 + 0x5d) = *(char *)(uVar14 + 0x5d) + cVar8;
      pcVar11 = (char *)(uVar14 + 0xa400437b);
      cVar19 = (char)((uint)pbVar18 >> 8);
      *pcVar11 = *pcVar11 + cVar19;
      if ((POPCOUNT(*pcVar11) & 1U) == 0) {
        pcVar11 = (char *)((int)puVar47 + (int)in_stack_00000000 * 2 + 0x43);
        cVar22 = (char)((uint)param_8 >> 8);
        *pcVar11 = *pcVar11 + cVar22;
        pcVar11 = (char *)((int)in_stack_00000000 + (int)((int)param_7 + 2) * 2 + 0x66c80043);
        *pcVar11 = *pcVar11 + cVar8;
        *pcVar53 = *pcVar53 + cVar19;
        pcVar11 = (char *)((int)in_stack_00000000 + param_5 * 2 + 0x43);
        *pcVar11 = *pcVar11 + cVar8;
        cVar17 = (char)pbVar18;
        cVar15 = cVar15 + cVar17;
        cVar9 = cVar8 + (char)param_8;
        pcVar53 = (char *)CONCAT31((int3)(CONCAT22(uVar16,CONCAT11(cVar15,cVar8)) >> 8),cVar9);
        puVar50 = (undefined1 *)puVar47[1];
        puVar47 = puVar47 + 2;
        pcVar53[-0x23ffbc72] = pcVar53[-0x23ffbc72] + cVar22;
        *(byte *)((int)param_8 + 0x43) = *(byte *)((int)param_8 + 0x43) + cVar19;
        pcVar53[0x60] = pcVar53[0x60] + cVar17;
        pcVar11 = (char *)((int)param_7 + param_5 * 2 + 0x6b04004a);
        *pcVar11 = *pcVar11 + cVar17;
        *pcVar53 = *pcVar53 + (char)param_7 + '\b';
        pcVar53 = puVar50 + 1;
        out(*puVar50,(short)param_8);
        cVar15 = cVar15 + cVar9;
        uVar14 = (uint)CONCAT11(cVar15,cVar9);
        uVar7 = in((short)param_8);
        *(undefined1 *)in_stack_00000000 = uVar7;
        puVar50[((int)in_stack_00000000 + 1) * 2 + -0x709fffbc] =
             puVar50[((int)in_stack_00000000 + 1) * 2 + -0x709fffbc] + cVar15;
      }
      pbVar18[(int)pcVar53 * 2] = pbVar18[(int)pcVar53 * 2] + (char)uVar14;
      pbVar12[(int)pcVar53 * 2 + 0x46] = pbVar12[(int)pcVar53 * 2 + 0x46] + cVar19;
      pcVar25 = (char *)*puVar47;
      pcVar53 = (char *)puVar47[1];
      iVar10 = puVar47[4];
      piVar21 = (int *)puVar47[5];
      uVar24 = puVar47[6];
      pbVar12 = (byte *)puVar47[7];
      pbVar12[0x71] = pbVar12[0x71] + (char)iVar10 + '\x01';
      pcVar11 = (char *)(iVar10 + 2);
      *pcVar53 = *pcVar53 + (char)uVar24;
      bVar6 = (byte)pbVar12;
      *pbVar12 = *pbVar12 + bVar6;
      *pbVar12 = *pbVar12 + bVar6;
      *(byte *)piVar21 = (char)*piVar21 + bVar6;
      *pbVar12 = *pbVar12 + bVar6;
      (pbVar12 + 0x800040)[(int)piVar21] = (pbVar12 + 0x800040)[(int)piVar21] + (char)piVar21;
      bVar5 = *pbVar12;
      *pbVar12 = *pbVar12 + bVar6;
      *(char *)(puVar47 + 8) = *(char *)(puVar47 + 8) + (char)(puVar47 + 8) + CARRY1(bVar5,bVar6);
      *(byte **)(pbVar12 + -4) = pbVar12;
      puVar47[8] = (undefined1 *)((int)puVar47 + puVar47[8] + 0x20);
      *pcVar11 = *pcVar11 + (char)uVar24;
      *piVar21 = (int)((int)puVar47 + *piVar21 + 0x20);
      cVar19 = (char)uRam07020400 + *pcVar11 + *pcVar53;
      *pcVar25 = *pcVar25 +
                 cVar19 + *(char *)CONCAT31((int3)((uint)uRam07020400 >> 8),cVar19) + (char)*piVar21
                 + cRam0a020802;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar16 = SUB42(param_8,0);
    out(*param_4,uVar16);
    puVar1 = (ushort *)((int)param_7 + 0x45);
    sVar27 = ((ushort)param_5 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
    puVar52 = param_4 + 1;
    if (0 >= sVar27) {
      out((char)param_4[1],uVar16);
      uVar14 = *param_10;
      bVar5 = (byte)pbVar18;
      pbVar18 = (byte *)CONCAT31((int3)((uint)pbVar18 >> 8),bVar5 + (byte)*param_10);
      *(undefined2 *)((int)puVar32 + -3) = in_ES;
      *(uint **)((int)puVar32 + -7) = param_7;
      pbVar51 = (byte *)((int)param_4 + 6);
      out(*(undefined1 *)((int)param_4 + 5),uVar16);
      puVar36 = (undefined4 *)((int)puVar32 + -7);
      if (CARRY1(bVar5,(byte)uVar14)) {
        *param_8 = *param_8 | (uint)pbVar18;
        puVar36 = (undefined4 *)((int)puVar32 + -7);
      }
code_r0x004327c8:
      *(undefined4 **)((int)puVar36 + -4) = puVar36;
      puVar1 = (ushort *)((int)pbVar18 * 2 + 10);
      sVar27 = ((ushort)pbVar51 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      in_stack_00000000 = (int *)((int)piVar21 + -2);
      puVar1 = (ushort *)(pbVar18 + (int)piVar21 + 0x52);
      sVar27 = ((ushort)pbVar51 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
      puVar30 = (undefined1 *)((int)puVar36 + -2);
      bVar54 = false;
      puVar52 = param_7;
      goto code_r0x004327e0;
    }
code_r0x00432820:
    uVar16 = SUB42(param_8,0);
    out(*puVar52,uVar16);
    puVar1 = (ushort *)((int)param_7 + 0x43);
    sVar27 = ((ushort)param_5 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
    uVar7 = in(uVar16);
    *(undefined1 *)piVar21 = uVar7;
    lVar3 = (longlong)*(int *)(param_5 + 0x6e) * 0x43540874;
    puVar32 = (undefined4 *)lVar3;
    bVar54 = (int)puVar32 != lVar3;
    out(puVar52[1],uVar16);
    param_4 = (uint *)((int)puVar52 + 9);
    out((char)puVar52[2],uVar16);
    in_stack_00000000 = (int *)((int)piVar21 + 1);
    if (0 >= sVar27) {
      out(*param_4,uVar16);
      in_stack_00000000 = (int *)((int)piVar21 + 2);
      uVar7 = in(uVar16);
      *(undefined1 *)((int)piVar21 + 1) = uVar7;
      param_4 = (uint *)((int)puVar52 + 0xd);
      goto code_r0x00432832;
    }
code_r0x004328a2:
    puVar1 = (ushort *)(pbVar18 + 8 + (int)param_10);
    sVar27 = ((ushort)param_4 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar27) * sVar27;
    puVar52 = (uint *)((int)param_4 + -1);
    if (bVar54 || puVar52 == (uint *)0x0) {
      piVar21 = (int *)((int)puVar32 + (int)puVar52 * 2 + 0x68);
      puVar32 = (undefined4 *)((longlong)*piVar21 * 0x746e4907);
      if ((longlong)(int)puVar32 == (longlong)*piVar21 * 0x746e4907) {
        puVar13 = param_4 + 0x19;
        bVar55 = false;
        *puVar13 = *puVar13 | (uint)pbVar18;
        bVar56 = *puVar13 == 0;
        bVar54 = (POPCOUNT(*puVar13 & 0xff) & 1U) == 0;
        if (!bVar56) goto code_r0x00432907;
      }
      else {
        puVar52 = (uint *)((int)param_4 + -2);
        bVar56 = puVar52 == (uint *)0x0;
        bVar54 = (POPCOUNT((uint)puVar52 & 0xff) & 1U) == 0;
      }
      goto code_r0x004328bf;
    }
    if (bVar54) {
      if ((POPCOUNT((uint)puVar52 & 0xff) & 1U) != 0) {
        param_5 = param_5 + 1;
        bVar55 = true;
code_r0x00432907:
        param_5 = param_5 + 1;
        if (!bVar55 && param_5 != 0) {
          out(*(undefined1 *)puVar52,(short)param_8);
          puVar13 = param_10;
          puVar36 = puVar32;
          goto code_r0x0043290c;
        }
        goto code_r0x00432970;
      }
      goto code_r0x0043296d;
    }
    *(byte *)param_10 = (byte)*param_10 + (char)param_10;
code_r0x00432970:
    cVar19 = (char)((uint)param_7 >> 8);
    ((byte *)((int)param_10 + 1))[(int)param_8] =
         ((byte *)((int)param_10 + 1))[(int)param_8] + cVar19;
    ((byte *)((int)param_10 + 2))[(int)param_8] =
         ((byte *)((int)param_10 + 2))[(int)param_8] + cVar19;
    ((byte *)((int)param_10 + 3))[(int)param_8] =
         ((byte *)((int)param_10 + 3))[(int)param_8] + cVar19;
    puVar13 = param_10 + 1;
    bVar5 = (byte)pbVar18;
    *(byte *)(param_7 + 0x10ca6130) = (char)param_7[0x10ca6130] + bVar5;
    uVar14 = *puVar13;
    *(byte *)puVar13 = (byte)*puVar13 + bVar5;
    pcVar11 = (char *)(param_5 + 0x6f + (int)pbVar18 * 2);
    *pcVar11 = *pcVar11 + (char)param_8 + CARRY1((byte)uVar14,bVar5);
    if (*pcVar11 == '\0') {
      *(int **)((int)puVar32 + -4) = in_stack_00000000;
      puVar38 = (undefined4 *)((int)puVar32 + -8);
      puVar32 = (undefined4 *)((int)puVar32 + -8);
      *puVar38 = 0x456c6565;
code_r0x004329f9:
      *(byte *)((int)puVar13 + (int)param_8) =
           *(byte *)((int)puVar13 + (int)param_8) + (char)((uint)param_7 >> 8);
      pbVar12 = (byte *)((int)puVar13 + 1);
      bVar6 = (byte)pbVar12;
      *pbVar12 = *pbVar12 + bVar6;
      *pbVar12 = *pbVar12 + bVar6;
      bVar5 = *pbVar12;
      *pbVar12 = *pbVar12 + bVar6;
      *pbVar12 = *pbVar12 + bVar6 + CARRY1(bVar5,bVar6);
      param_10 = (uint *)((uint)pbVar12 | 0x2a);
      param_7 = (uint *)((int)param_7 + 1);
    }
    else {
      *(byte *)puVar13 = (byte)*puVar13 + (char)puVar13;
      *(byte *)puVar13 = (byte)*puVar13 + (char)puVar13;
      *(byte *)puVar13 = (byte)*puVar13 + (char)param_8;
      param_10 = (uint *)((int)param_10 + 5);
      *(byte *)(param_7 + 0x10ca8330) = (char)param_7[0x10ca8330] + bVar5;
    }
    bVar55 = CARRY1((byte)*param_10,(byte)pbVar18);
    *(byte *)param_10 = (byte)*param_10 + (byte)pbVar18;
    *(undefined2 *)((int)puVar32 + -4) = in_SS;
    puVar45 = (undefined4 *)((int)puVar32 + -8);
    *(undefined1 **)((int)puVar32 + -8) = (undefined1 *)((int)puVar32 + -4);
    bVar57 = SBORROW4(param_5,1);
    param_5 = param_5 - 1;
    bVar56 = (int)param_5 < 0;
    param_4 = puVar52 + 1;
    out(*puVar52,(short)param_8);
    bVar54 = false;
    puVar13 = param_4;
    if (param_5 != 0) goto code_r0x00432a86;
    *(int **)((int)puVar32 + -0xc) = in_stack_00000000;
    puVar45 = (undefined4 *)((int)puVar32 + -0x10);
    *(undefined4 *)((int)puVar32 + -0x10) = 0x556c6565;
    param_5 = 0;
code_r0x00432a1a:
    uVar16 = SUB42(param_8,0);
    if (bVar57) {
      piVar21 = (int *)((int)in_stack_00000000 + 1);
      uVar7 = in(uVar16);
      *(undefined1 *)in_stack_00000000 = uVar7;
      goto code_r0x00432a54;
    }
    puVar13 = param_4 + 1;
    out(*param_4,uVar16);
    bVar57 = SCARRY4(param_5,1);
    param_5 = param_5 + 1;
    bVar54 = param_5 == 0;
    if (!bVar55 && !bVar54) {
      puVar52 = (uint *)((int)param_4 + 5);
      out((char)*puVar13,uVar16);
      bVar54 = 0xf7 < (byte)param_10;
      param_10 = (uint *)CONCAT31((int3)((uint)param_10 >> 8),(byte)param_10 + 8);
      puVar42 = (undefined1 *)((int)puVar45 + -4);
      *(undefined2 *)((int)puVar45 + -4) = in_ES;
      pbVar12 = pbVar18;
      goto code_r0x00432a28;
    }
    if (-1 < (int)param_5) goto code_r0x00432a8a;
  }
  *(byte *)param_10 = (byte)*param_10 + (char)param_10;
code_r0x00432b03:
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


