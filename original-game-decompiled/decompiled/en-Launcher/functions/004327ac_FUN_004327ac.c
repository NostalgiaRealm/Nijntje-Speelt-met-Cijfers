
/* ==== FUN_004327ac @ 004327ac ==== 
 * signature: undefined __register FUN_004327ac(uint * param_1, uint * param_2, uint * param_3)
 * body: 004327ac-004327ad
 */

/* WARNING: Instruction at (ram,0x00432ab7) overlaps instruction at (ram,0x00432ab4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00432828) */
/* WARNING: Removing unreachable block (ram,0x0043282a) */
/* WARNING: Removing unreachable block (ram,0x00432841) */
/* WARNING: Removing unreachable block (ram,0x00432848) */
/* WARNING: Removing unreachable block (ram,0x00432994) */
/* WARNING: Removing unreachable block (ram,0x00432a8d) */
/* WARNING: Removing unreachable block (ram,0x00432a8f) */
/* WARNING: Type propagation algorithm not settling */

void FUN_004327ac(uint *param_1,uint *param_2,uint *param_3)

{
  ushort *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  byte bVar8;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  char cVar17;
  byte *pbVar13;
  uint *puVar14;
  char *pcVar15;
  undefined2 uVar18;
  byte bVar19;
  char cVar20;
  uint *puVar21;
  char cVar22;
  short sVar23;
  short sVar24;
  char cVar25;
  byte bVar28;
  uint *unaff_EBX;
  uint *puVar26;
  char *pcVar27;
  byte *pbVar29;
  uint *unaff_EBP;
  ushort uVar30;
  undefined4 *unaff_ESI;
  undefined1 *puVar31;
  undefined4 *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *unaff_EDI;
  uint **ppuVar35;
  undefined2 in_ES;
  undefined2 uVar36;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_GS_OFFSET;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  byte in_AF;
  bool bVar40;
  undefined1 in_stack_00000000;
  int in_stack_00000001;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  char cStack_1c;
  char cStack_1b;
  undefined2 uStack_1a;
  byte bStack_18;
  undefined1 uStack_17;
  undefined2 uStack_16;
  char cStack_14;
  char cStack_13;
  undefined2 uStack_12;
  undefined4 uStack_10;
  char cStack_c;
  undefined2 uStack_b;
  undefined1 uStack_9;
  byte bVar9;
  uint uVar16;
  
  bVar19 = (byte)param_3;
  *(byte *)unaff_EDI = (byte)*unaff_EDI | bVar19;
  uVar18 = SUB42(param_2,0);
  uVar30 = (ushort)unaff_EBP;
  puVar26 = unaff_EBX;
  puVar14 = param_2;
  if ((byte)*unaff_EDI == 0) {
code_r0x00432816:
    bStack_18 = (byte)&cStack_14;
    uStack_17 = (undefined1)((uint)&cStack_14 >> 8);
    uStack_16 = (undefined2)((uint)&cStack_14 >> 0x10);
    unaff_EDI = (uint *)((int)unaff_EDI + -1);
    puVar1 = (ushort *)((byte *)((int)param_1 + 10) + (int)param_3);
    sVar24 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    puVar32 = unaff_ESI;
code_r0x00432820:
    out(*puVar32,uVar18);
    puVar1 = (ushort *)((int)puVar26 + 0x43);
    sVar24 = (uVar30 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    ppuVar35 = (uint **)((int)unaff_EDI + 1);
    bVar19 = in(uVar18);
    *(byte *)unaff_EDI = bVar19;
    bVar37 = (longlong)(int)&bStack_18 != (longlong)*(int *)((int)unaff_EBP + 0x6e) * 0x43540874;
    out(puVar32[1],uVar18);
    out(*(undefined1 *)(puVar32 + 2),uVar18);
    puVar33 = (uint *)((int)puVar32 + 9);
    if (0 < sVar24) {
code_r0x004328a2:
      puVar1 = (ushort *)((int)(param_3 + 2) + (int)param_1);
      sVar24 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
      puVar34 = (uint *)((int)puVar33 + -1);
      if (bVar37 || puVar34 == (uint *)0x0) {
        if ((longlong)(int)&bStack_18 ==
            (longlong)*(int *)(&stack0x00000050 + (int)puVar34 * 2) * 0x746e4907) {
          puVar14 = puVar33 + 0x19;
          bVar39 = false;
          *puVar14 = *puVar14 | (uint)param_3;
          bVar38 = *puVar14 == 0;
          bVar37 = (POPCOUNT(*puVar14 & 0xff) & 1U) == 0;
          if (!bVar38) goto code_r0x00432907;
        }
        else {
          puVar34 = (uint *)((int)puVar33 + -2);
          bVar38 = puVar34 == (uint *)0x0;
          bVar37 = (POPCOUNT((uint)puVar34 & 0xff) & 1U) == 0;
        }
        goto code_r0x004328bf;
      }
      if (bVar37) {
        if ((POPCOUNT((uint)puVar34 & 0xff) & 1U) != 0) {
          unaff_EBP = (uint *)((int)unaff_EBP + 1);
          bVar39 = true;
code_r0x00432907:
          unaff_EBP = (uint *)((int)unaff_EBP + 1);
          if (!bVar39 && unaff_EBP != (uint *)0x0) {
            out(*(byte *)puVar34,(short)param_2);
            puVar14 = param_1;
            goto code_r0x0043290c;
          }
          goto code_r0x00432970;
        }
        goto code_r0x0043296d;
      }
      *(byte *)param_1 = (byte)*param_1 + (char)param_1;
code_r0x00432970:
      cVar22 = (char)((uint)puVar26 >> 8);
      ((byte *)((int)param_1 + 1))[(int)param_2] =
           ((byte *)((int)param_1 + 1))[(int)param_2] + cVar22;
      ((byte *)((int)param_1 + 2))[(int)param_2] =
           ((byte *)((int)param_1 + 2))[(int)param_2] + cVar22;
      ((byte *)((int)param_1 + 3))[(int)param_2] =
           ((byte *)((int)param_1 + 3))[(int)param_2] + cVar22;
      puVar14 = param_1 + 1;
      bVar19 = (byte)param_3;
      *(byte *)(puVar26 + 0x10ca6130) = (byte)puVar26[0x10ca6130] + bVar19;
      uVar16 = *puVar14;
      *(byte *)puVar14 = (byte)*puVar14 + bVar19;
      pbVar13 = (byte *)((int)unaff_EBP + (int)param_3 * 2 + 0x6f);
      *pbVar13 = *pbVar13 + (char)param_2 + CARRY1((byte)uVar16,bVar19);
      if (*pbVar13 == 0) {
        cStack_1c = (char)ppuVar35;
        cStack_1b = (char)((uint)ppuVar35 >> 8);
        uStack_1a = (undefined2)((uint)ppuVar35 >> 0x10);
        puStack_20 = (uint *)0x456c6565;
code_r0x004329f9:
        *(byte *)((int)puVar14 + (int)param_2) =
             *(byte *)((int)puVar14 + (int)param_2) + (char)((uint)puVar26 >> 8);
        pbVar13 = (byte *)((int)puVar14 + 1);
        bVar9 = (byte)pbVar13;
        *pbVar13 = *pbVar13 + bVar9;
        *pbVar13 = *pbVar13 + bVar9;
        bVar19 = *pbVar13;
        *pbVar13 = *pbVar13 + bVar9;
        *pbVar13 = *pbVar13 + bVar9 + CARRY1(bVar19,bVar9);
        param_1 = (uint *)((uint)pbVar13 | 0x2a);
        puVar26 = (uint *)((int)puVar26 + 1);
        puVar21 = param_3;
      }
      else {
        *(byte *)puVar14 = (byte)*puVar14 + (char)puVar14;
        *(byte *)puVar14 = (byte)*puVar14 + (char)puVar14;
        *(byte *)puVar14 = (byte)*puVar14 + (char)param_2;
        param_1 = (uint *)((int)param_1 + 5);
        *(byte *)(puVar26 + 0x10ca8330) = (byte)puVar26[0x10ca8330] + bVar19;
        puVar21 = param_3;
      }
      pbVar29 = (byte *)CONCAT22(uStack_1a,in_ES);
      bVar39 = CARRY1((byte)*param_1,(byte)puVar21);
      *(byte *)param_1 = (byte)*param_1 + (byte)puVar21;
      cStack_1c = (char)in_SS;
      cStack_1b = (char)((ushort)in_SS >> 8);
      puStack_20 = (uint *)&cStack_1c;
      bVar37 = SBORROW4((int)unaff_EBP,1);
      unaff_EBP = (uint *)((int)unaff_EBP + -1);
      bVar40 = (int)unaff_EBP < 0;
      puVar33 = puVar34 + 1;
      out(*puVar34,(short)param_2);
      bVar38 = false;
      if (unaff_EBP != (uint *)0x0) goto code_r0x00432a86;
      puStack_24 = (uint *)ppuVar35;
      puStack_28 = (uint *)0x556c6565;
      unaff_EBP = (uint *)0x0;
code_r0x00432a1a:
      uStack_1a = (undefined2)((uint)pbVar29 >> 0x10);
      uVar18 = SUB42(param_2,0);
      if (bVar37) {
        puVar34 = (uint *)((int)ppuVar35 + 1);
        bVar19 = in(uVar18);
        *(byte *)ppuVar35 = bVar19;
        goto code_r0x00432a54;
      }
      puVar7 = puVar33 + 1;
      out(*puVar33,uVar18);
      bVar37 = SCARRY4((int)unaff_EBP,1);
      unaff_EBP = (uint *)((int)unaff_EBP + 1);
      bVar40 = (int)unaff_EBP < 0;
      bVar38 = unaff_EBP == (uint *)0x0;
      puVar34 = (uint *)ppuVar35;
      if (!bVar39 && !bVar38) {
        puVar14 = (uint *)((int)puVar33 + 5);
        out((byte)*puVar7,uVar18);
        bVar37 = 0xf7 < (byte)param_1;
        param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + 8);
        puStack_34 = (uint *)CONCAT22(puStack_34._2_2_,(short)pbVar29);
        goto code_r0x00432a28;
      }
      goto joined_r0x00432a87;
    }
    puVar33 = (uint *)((int)puVar32 + 0xd);
    out(*(uint *)((int)puVar32 + 9),uVar18);
    unaff_EDI = (uint *)((int)unaff_EDI + 2);
    bVar19 = in(uVar18);
    *(byte *)ppuVar35 = bVar19;
code_r0x00432832:
    uVar16 = (uint)bVar37;
    bVar38 = CARRY4((uint)pbRam6c666e49,(uint)param_3);
    pbVar13 = pbRam6c666e49 + (int)param_3;
    bVar37 = bVar38 || CARRY4((uint)pbVar13,uVar16);
    pbRam6c666e49 = pbVar13 + uVar16;
    if (pbRam6c666e49 != (byte *)0x0) {
      in_ES = CONCAT11(uStack_17,bStack_18);
code_r0x004328a0:
      bStack_18 = (byte)&cStack_14;
      uStack_17 = (undefined1)((uint)&cStack_14 >> 8);
      uStack_16 = (undefined2)((uint)&cStack_14 >> 0x10);
      ppuVar35 = (uint **)((int)unaff_EDI + -1);
      goto code_r0x004328a2;
    }
    out((byte)*puVar33,uVar18);
    puVar1 = (ushort *)((int)unaff_EBP + 0x52);
    *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
    puVar1 = (ushort *)((byte *)((int)(unaff_EBP + 0x15) + (int)param_1) + in_GS_OFFSET);
    uVar30 = (ushort)(byte *)((int)puVar33 + 1);
    sVar24 = (uVar30 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    cStack_1b = (char)((uint)param_2 >> 8);
    uStack_1a = (undefined2)((uint)param_2 >> 0x10);
    puVar1 = (ushort *)((byte *)((int)(param_1 + 2) + (int)param_2) + in_GS_OFFSET);
    sVar24 = (uVar30 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    unaff_EBP = (uint *)((int)unaff_EBP + -1);
    puVar34 = (uint *)((int)puVar33 + 5);
    out(*(undefined4 *)((int)puVar33 + 1),uVar18);
    bVar37 = (POPCOUNT((uint)unaff_EBP & 0xff) & 1U) == 0;
    if (unaff_EBP == (uint *)0x0) {
      puStack_20 = param_1;
      out(*puVar34,uVar18);
      puVar34 = param_1;
      puVar33 = (uint *)((int)puVar33 + 9);
      ppuVar35 = (uint **)unaff_EDI;
      if (!bVar38 && !CARRY4((uint)pbVar13,uVar16)) {
        *unaff_EDI = (uint)(*unaff_EDI + (int)param_1);
        puVar14 = (uint *)CONCAT13(uStack_9,CONCAT21(uStack_b,cStack_c));
        puVar34 = (uint *)register0x00000010;
        puVar26 = uStack_10;
        puVar33 = param_2;
        ppuVar35 = (uint **)param_1;
      }
code_r0x00432852:
      bStack_18 = (byte)&cStack_14;
      uStack_1a = (undefined2)((uint)puVar34 >> 0x10);
      sVar23 = (short)puVar14;
      out(*puVar33,sVar23);
      out((byte)puVar33[1],sVar23);
      out(*(undefined4 *)((int)puVar33 + 5),sVar23);
      puVar1 = (ushort *)((int)puVar26 + 7);
      sVar24 = ((short)puVar33[0x1e] * 0x701 & 3U) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
      sVar23 = sVar23 + 1;
      out(*(undefined4 *)((int)puVar33 + 9),sVar23);
      out(*(undefined4 *)((int)puVar33 + 0xd),sVar23);
      bVar19 = in(sVar23);
      *(byte *)ppuVar35 = bVar19;
      ppuVar35 = (uint **)CONCAT13(bStack_18,(int3)((uint)puVar34 >> 8));
      puVar4 = (undefined1 *)CONCAT13(cStack_14,(int3)((uint)&cStack_14 >> 8));
      unaff_EBP = (uint *)CONCAT13((char)uStack_10,CONCAT21(uStack_12,cStack_13));
      param_2 = (uint *)((uint)unaff_EBX >> 8);
      param_3 = (uint *)CONCAT13(in_stack_00000000,(int3)((uint)&stack0x00000000 >> 8));
      puVar31 = puVar4 + 1;
      out(*puVar4,(short)((uint)unaff_EBX >> 8));
      *(byte *)((int)param_3 + (int)param_2) =
           *(byte *)((int)param_3 + (int)param_2) + (char)in_stack_00000001;
      param_1 = (uint *)(in_stack_00000001 + 1);
      *(char *)(in_stack_00000001 + 0x432e) = *(char *)(in_stack_00000001 + 0x432e) + (char)uStack_b
      ;
      bVar9 = (byte)param_1;
      *(byte *)param_1 = *(byte *)param_1 + bVar9;
      *(byte *)param_1 = *(byte *)param_1 + bVar9;
      *(byte *)param_1 = *(byte *)param_1 + bVar9;
      bVar19 = *(byte *)param_1;
      *(byte *)param_1 = *(byte *)param_1 + bVar9;
      *(byte *)param_1 = *(byte *)param_1 + bVar9 + CARRY1(bVar19,bVar9);
      puVar26 = (uint *)(CONCAT13((char)unaff_EBX,CONCAT12(uStack_9,uStack_b)) + 1);
      goto code_r0x00432883;
    }
    bVar38 = false;
    ppuVar35 = (uint **)unaff_EDI;
    cStack_1c = (char)param_2;
code_r0x004328bf:
    pbVar13 = (byte *)CONCAT22(uStack_1a,in_ES);
    bVar39 = (longlong)(int)&puStack_24 !=
             (longlong)*(int *)((int)ppuVar35 + in_GS_OFFSET + 0x68) * 0x6e490774;
    if (bVar38) {
code_r0x0043292e:
      if (!bVar39) {
        *(uint *)((int)unaff_EBP + 0x69) = *(uint *)((int)unaff_EBP + 0x69) | (uint)param_3;
        puVar33 = (uint *)((int)puVar34 + 1);
        out((byte)*puVar34,(short)param_2);
        param_1 = (uint *)((int)param_1 + -1);
        bVar38 = param_1 == (uint *)0x0;
        bVar39 = (longlong)(int)&puStack_24 !=
                 (longlong)*(int *)((int)ppuVar35 + in_GS_OFFSET + 0x68) * 0x6e490774;
        bVar37 = bVar39;
        goto code_r0x0043293f;
      }
      bVar38 = unaff_EBP == (uint *)0x1;
      unaff_EBP = (uint *)((longlong)(int)puVar34[0x12] * 0x68676965);
      bVar39 = (longlong)(int)unaff_EBP != (longlong)(int)puVar34[0x12] * 0x68676965;
code_r0x0043293b:
      if (!bVar38) {
        bVar37 = SBORROW4((int)param_3,1);
        param_3 = (uint *)((int)param_3 + -1);
        bVar38 = param_3 == (uint *)0x0;
        puVar33 = (uint *)((int)puVar34 + 1);
        out((byte)*puVar34,(short)param_2);
        goto code_r0x0043293f;
      }
      *param_1 = (uint)(*param_1 + (int)param_3);
code_r0x00432946:
      uStack_1a = (undefined2)((uint)pbVar13 >> 0x10);
      unaff_EBP = (uint *)CONCAT22(uStack_1a,CONCAT11(cStack_1b,cStack_1c));
      puVar26 = (uint *)CONCAT22(uStack_12,CONCAT11(cStack_13,cStack_14));
      param_3 = (uint *)CONCAT13(uStack_9,CONCAT21(uStack_b,cStack_c));
      param_1 = unaff_EBX;
      param_2 = uStack_10;
      puVar33 = puStack_20;
      ppuVar35 = (uint **)puStack_24;
code_r0x00432945:
      uStack_1a = (undefined2)((uint)pbVar13 >> 0x10);
      in_ES = SUB42(pbVar13,0);
      pbVar29 = (byte *)((int)unaff_EBP + 0x61);
      bVar39 = false;
      *pbVar29 = *pbVar29 | (byte)param_3;
      if ((char)*pbVar29 < '\0') {
code_r0x004329a1:
        puStack_24 = &uStack_2c;
        bVar37 = SBORROW4((int)ppuVar35,1);
        ppuVar35 = (uint **)((int)ppuVar35 + -1);
      }
      else {
        if ((longlong)(int)&puStack_20 !=
            (longlong)*(int *)(&stack0x00000044 + (int)puVar33 * 2) * 0x746e4907) {
          puVar33 = (uint *)CONCAT22(uStack_1a,CONCAT11(cStack_1b,cStack_1c));
          unaff_EBP = (uint *)CONCAT22(uStack_16,CONCAT11(uStack_17,bStack_18));
          param_2 = (uint *)CONCAT13(uStack_9,CONCAT21(uStack_b,cStack_c));
          param_1 = (uint *)register0x00000010;
          param_3 = unaff_EBX;
          puVar26 = uStack_10;
          ppuVar35 = (uint **)puStack_20;
        }
        puVar14 = (uint *)((int)unaff_EBP + 0x61);
        bVar39 = false;
        bVar37 = false;
        *puVar14 = *puVar14 | (uint)param_3;
        bVar38 = *puVar14 == 0;
        if (-1 < (int)*puVar14) goto code_r0x0043295c;
        puStack_24 = (uint *)0x65;
      }
    }
    else {
      if (!bVar39) {
        puStack_28 = (uint *)CONCAT22(puStack_28._2_2_,in_ES);
      }
      puStack_24 = param_2;
      bVar38 = false;
      if (!bVar39) goto code_r0x0043293b;
      if (!bVar37) {
        sVar24 = (short)param_2 + 1;
        out(*puVar34,sVar24);
        out(puVar34[1],sVar24);
        bVar19 = in(sVar24);
        *(byte *)ppuVar35 = bVar19;
        out((byte)*puStack_20,(short)uStack_10);
        pbVar13 = (byte *)(CONCAT13(uStack_9,CONCAT21(uStack_b,cStack_c)) + (int)uStack_10);
        *pbVar13 = *pbVar13 + (char)unaff_EBX;
        ((byte *)((int)unaff_EBX + 1))[(int)uStack_10] =
             ((byte *)((int)unaff_EBX + 1))[(int)uStack_10] + cStack_13;
        ((byte *)((int)unaff_EBX + 2))[(int)uStack_10] =
             ((byte *)((int)unaff_EBX + 2))[(int)uStack_10] + cStack_13;
        pbVar13 = (byte *)((int)unaff_EBX + 3);
        bVar19 = *pbVar13;
        bVar9 = (byte)pbVar13;
        *pbVar13 = *pbVar13 + bVar9;
        *pbVar13 = *pbVar13 + bVar9 + CARRY1(bVar19,bVar9);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      puVar32 = (undefined4 *)segment(in_SS,(short)&puStack_24 + -4);
      *puVar32 = 0x6e490774;
      bVar38 = false;
      puVar33 = puVar34;
      bVar37 = true;
code_r0x0043293f:
      if (!bVar38) {
        if (bVar39) goto code_r0x00432946;
        goto code_r0x00432945;
      }
    }
    puVar1 = (ushort *)((int)param_1 * 2 + 5);
    sVar24 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
    bVar38 = 0 < sVar24;
    *puVar1 = *puVar1 + (ushort)bVar38 * sVar24;
    uStack_2c = (uint *)0xb746669;
    pbVar29 = pbVar13;
code_r0x004329b0:
    puStack_30 = &uStack_2c;
    puStack_34 = puVar26;
    puStack_28 = (uint *)0x53746669;
    puVar21 = param_3;
    puVar14 = puVar33;
    pbVar13 = pbVar29;
    if (bVar38) goto code_r0x00432a1a;
code_r0x004329bb:
    pbVar29 = pbVar13;
    uStack_1a = (undefined2)((uint)pbVar29 >> 0x10);
    bVar37 = CARRY1((byte)*param_2,(byte)param_3);
    *(byte *)param_2 = (byte)*param_2 + (byte)param_3;
    uVar16 = *param_2;
    puStack_30 = (uint *)ppuVar35;
    puStack_34 = (uint *)0x446c6565;
    puVar34 = (uint *)((int)ppuVar35 + 1);
    bVar19 = in((short)param_2);
    *(byte *)ppuVar35 = bVar19;
    puVar21 = param_3;
    if ((byte)uVar16 == 0) {
code_r0x00432a28:
      uStack_1a = (undefined2)((uint)pbVar29 >> 0x10);
      puVar33 = (uint *)((int)puVar14 + 1);
      out((byte)*puVar14,(short)param_2);
      if (!bVar37) {
        puStack_30 = (uint *)&puStack_38;
        puVar34 = (uint *)((int)puVar34 + -1);
        goto code_r0x00432a31;
      }
      bVar37 = CARRY1(bRam66696853,(byte)param_1);
      bRam66696853 = bRam66696853 + (byte)param_1;
      bVar38 = bRam66696853 == 0;
      puStack_38 = puVar26;
      if (!bVar38) goto code_r0x00432a3e;
code_r0x00432a49:
      bVar19 = (byte)*param_1 + (byte)puVar21;
      bVar38 = CARRY1((byte)*param_1,(byte)puVar21) || CARRY1(bVar19,bVar37);
      *(byte *)param_1 = bVar19 + bVar37;
      goto code_r0x00432a4b;
    }
    pbVar29 = (byte *)CONCAT22(uStack_1a,0x6565);
    param_3 = (uint *)((int)param_3 + -1);
    puVar33 = (uint *)((int)puVar14 + 1);
    out((byte)*puVar14,(short)param_2);
    puVar21 = (uint *)0x0;
    if (param_3 != (uint *)0x0) {
      ppuVar35 = (uint **)puVar34;
      if (!bVar37) goto code_r0x004329d0;
      goto code_r0x004329da;
    }
code_r0x00432a31:
    puVar1 = (ushort *)((int)param_1 * 2 + 5);
    sVar24 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
    bVar38 = 0 < sVar24;
    *puVar1 = *puVar1 + (ushort)bVar38 * sVar24;
    puStack_34 = puVar26;
    puStack_38 = (uint *)0xb746669;
code_r0x00432a3e:
    uStack_1a = (undefined2)((uint)pbVar29 >> 0x10);
    puStack_28 = (uint *)0x53746669;
    if (!bVar38) goto code_r0x00432a49;
code_r0x00432aa8:
    uStack_1a = (undefined2)((uint)pbVar29 >> 0x10);
    uVar36 = SUB42(pbVar29,0);
    unaff_EBP = (uint *)((int)unaff_EBP + -1);
    sVar24 = (short)param_2;
    out(*puVar33,sVar24);
    if (unaff_EBP == (uint *)0x0) {
      out(puVar33[1],sVar24);
      puVar14 = puVar33 + 2;
      puVar33 = puVar34;
      if (!bVar37) {
        *puVar34 = (uint)(*puVar34 + (int)param_1);
        sVar24 = CONCAT11(uStack_17,bStack_18);
        puVar14 = puStack_28;
        puVar33 = param_1;
      }
      out(*puVar14,sVar24);
      puVar26 = (uint *)((int)puVar14 + 5);
      out((byte)puVar14[1],sVar24);
      puVar34 = (uint *)((int)puVar33 + 1);
      bVar19 = in(sVar24);
      *(byte *)puVar33 = bVar19;
      sVar24 = sVar24 + 1;
      uStack_2c = param_1;
code_r0x00432ac2:
      out(*puVar26,sVar24);
      out(puVar26[1],sVar24);
      bVar19 = in(sVar24);
      *(byte *)puVar34 = bVar19;
      out((byte)*uStack_2c,CONCAT11(cStack_1b,cStack_1c));
      pcVar15 = (char *)(CONCAT22(uStack_16,CONCAT11(uStack_17,bStack_18)) +
                        CONCAT22(uStack_1a,CONCAT11(cStack_1b,cStack_1c)));
      *pcVar15 = *pcVar15 + cStack_14;
      pbVar13 = (byte *)(CONCAT22(uStack_12,CONCAT11(cStack_13,cStack_14)) + 1);
      bVar9 = (byte)pbVar13;
      *pbVar13 = *pbVar13 + bVar9;
      *pbVar13 = *pbVar13 + bVar9;
      bVar19 = *pbVar13;
      *pbVar13 = *pbVar13 + bVar9;
      *pbVar13 = *pbVar13 + bVar9 + CARRY1(bVar19,bVar9);
      pcVar15 = (char *)((uint)pbVar13 & 0xffffff2b);
      cVar22 = (char)pcVar15;
      *pcVar15 = *pcVar15 + cVar22;
      *pcVar15 = *pcVar15 + cVar22;
      *pcVar15 = *pcVar15 + cVar22;
      *pcVar15 = *pcVar15 + cVar22;
      pcVar15[-0x63ffbcd5] = pcVar15[-0x63ffbcd5] + cStack_1b;
      pcVar15 = pcVar15 + -0x43;
      cVar22 = (char)pcVar15;
      *pcVar15 = *pcVar15 + cVar22;
      *pcVar15 = *pcVar15 + cVar22;
      *pcVar15 = *pcVar15 + cVar22;
      return;
    }
code_r0x00432b1f:
    puVar14 = puStack_28;
    *(byte *)param_1 = (byte)*param_1 + (char)puVar26;
    pbVar13 = (byte *)((int)puVar26 + 1);
    uVar16 = *param_1;
    bVar9 = (byte)pbVar13;
    *(byte *)param_1 = (byte)*param_1 + bVar9;
    *(byte *)((int)puVar21 + 0x7fb40043) =
         *(byte *)((int)puVar21 + 0x7fb40043) + bVar9 + CARRY1((byte)uVar16,bVar9);
    bVar19 = (byte)((uint)pbVar13 >> 8);
    pcVar15 = (char *)CONCAT31((int3)((uint)pbVar13 >> 8),bVar9 + bVar19);
    *(undefined2 *)pbVar13 = uVar36;
    *(byte *)(puVar21 + 0x11) = (byte)puVar21[0x11] + bVar19 + CARRY1(bVar9,bVar19);
    pcVar15[0x43] = pcVar15[0x43] + bVar19;
    *pcVar15 = *pcVar15 + bVar9;
    puStack_28 = (uint *)0x43;
    uVar18 = (undefined2)((uint)pbVar13 >> 0x10);
    cVar22 = in(0xd9);
    cVar17 = bVar19 * '\x02' + bVar9;
    cVar11 = cVar22 + -0x23;
    uVar16 = CONCAT31((int3)(CONCAT22(uVar18,CONCAT11(cVar17,cVar22)) >> 8),cVar11);
    pbVar13 = (byte *)((int)puVar21 + 3);
    *(char *)(uVar16 + 0x5d) = *(char *)(uVar16 + 0x5d) + cVar11;
    pcVar15 = (char *)(uVar16 + 0xa400437b);
    cVar22 = (char)((uint)pbVar13 >> 8);
    *pcVar15 = *pcVar15 + cVar22;
    if ((POPCOUNT(*pcVar15) & 1U) == 0) {
      cVar25 = (char)((uint)param_2 >> 8);
      (&stack0x0000001b)[(int)puVar34 * 2] = (&stack0x0000001b)[(int)puVar34 * 2] + cVar25;
      pbVar29 = (byte *)((int)puVar34 + (int)((int)puVar26 + 2) * 2 + 0x66c80043);
      *pbVar29 = *pbVar29 + cVar11;
      *(byte *)puVar14 = (byte)*puVar14 + cVar22;
      pbVar29 = (byte *)((int)puVar34 + (int)unaff_EBP * 2 + 0x43);
      *pbVar29 = *pbVar29 + cVar11;
      cVar20 = (char)pbVar13;
      cVar17 = cVar17 + cVar20;
      cVar12 = cVar11 + (char)param_2;
      pcVar15 = (char *)CONCAT31((int3)(CONCAT22(uVar18,CONCAT11(cVar17,cVar11)) >> 8),cVar12);
      pcVar15[-0x23ffbc72] = pcVar15[-0x23ffbc72] + cVar25;
      *(byte *)((int)param_2 + 0x43) = *(byte *)((int)param_2 + 0x43) + cVar22;
      pcVar15[0x60] = pcVar15[0x60] + cVar20;
      pbVar29 = (byte *)((int)puVar26 + (int)unaff_EBP * 2 + 0x6b04004a);
      *pbVar29 = *pbVar29 + cVar20;
      *pcVar15 = *pcVar15 + (char)puVar26 + '\b';
      puVar14 = (uint *)((int)puStack_24 + 1);
      out((byte)*puStack_24,(short)param_2);
      cVar17 = cVar17 + cVar12;
      uVar16 = (uint)CONCAT11(cVar17,cVar12);
      bVar19 = in((short)param_2);
      *(byte *)puVar34 = bVar19;
      pbVar29 = (byte *)((int)puStack_24 + (int)((int)puVar34 + 1) * 2 + -0x709fffbc);
      *pbVar29 = *pbVar29 + cVar17;
    }
    pbVar13[(int)puVar14 * 2] = pbVar13[(int)puVar14 * 2] + (char)uVar16;
    pbVar13 = (byte *)((int)puVar21 + (int)puVar14 * 2 + 0x46);
    *pbVar13 = *pbVar13 + cVar22;
    piVar6 = (int *)CONCAT22(uStack_12,CONCAT11(cStack_13,cStack_14));
    pcVar15 = (char *)CONCAT13(uStack_9,CONCAT21(uStack_b,cStack_c));
    pcVar15[0x71] = pcVar15[0x71] + bStack_18 + 1;
    pcVar27 = (char *)(CONCAT22(uStack_16,CONCAT11(uStack_17,bStack_18)) + 2);
    *(byte *)puStack_24 = (byte)*puStack_24 + (char)uStack_10;
    *pcVar15 = *pcVar15 + cStack_c;
    *pcVar15 = *pcVar15 + cStack_c;
    *(char *)piVar6 = (char)*piVar6 + cStack_c;
    *pcVar15 = *pcVar15 + cStack_c;
    (pcVar15 + 0x800040)[(int)piVar6] = (pcVar15 + 0x800040)[(int)piVar6] + cStack_14;
    *pcVar15 = *pcVar15 + cStack_c;
    *(char **)(pcVar15 + -4) = pcVar15;
    *pcVar27 = *pcVar27 + (char)uStack_10;
    *piVar6 = (int)(&stack0xfffffff8 + *piVar6);
    cVar22 = (char)uRam07020400 + *pcVar27 + (byte)*puStack_24;
    cRam00000043 = cRam00000043 +
                   cVar22 + *(char *)CONCAT31((int3)((uint)uRam07020400 >> 8),cVar22) +
                   (char)*piVar6 + cRam0a020802;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*unaff_ESI,uVar18);
  puVar1 = (ushort *)((int)unaff_EBX + 0x45);
  sVar24 = (uVar30 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  puVar32 = unaff_ESI + 1;
  if (0 < sVar24) goto code_r0x00432820;
  out(*(undefined1 *)(unaff_ESI + 1),uVar18);
  bVar37 = CARRY1(bVar19,(byte)*param_1);
  bVar19 = bVar19 + (char)*param_1;
  param_3 = (uint *)CONCAT31((int3)((uint)param_3 >> 8),bVar19);
  cStack_13 = (char)&uStack_10 + '\x01';
  cStack_c = (char)((uint)unaff_EBX >> 0x18);
  puVar32 = (undefined4 *)((int)unaff_ESI + 6);
  out(*(undefined1 *)((int)unaff_ESI + 5),uVar18);
  if (bVar37) {
    *param_2 = *param_2 | (uint)param_3;
  }
  uStack_12 = (undefined2)((uint)((int)&uStack_10 + 1) >> 8);
  uStack_10._0_1_ = (char)((uint)((int)&uStack_10 + 1) >> 0x18);
  uStack_10 = (uint *)CONCAT31((int3)unaff_EBX,(char)uStack_10);
  puVar1 = (ushort *)((int)param_3 * 2 + 10);
  sVar24 = ((ushort)puVar32 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  uStack_b = in_ES;
  if (!bVar37 && bVar37) {
    puVar33 = (uint *)((int)unaff_ESI + 7);
    out(*(undefined1 *)puVar32,uVar18);
    bVar19 = in(uVar18);
    *(byte *)((int)unaff_EDI + -1) = bVar19;
    bVar37 = true;
    goto code_r0x00432832;
  }
  ppuVar35 = (uint **)((int)unaff_EDI + -2);
  puVar1 = (ushort *)((byte *)((int)unaff_EDI + 0x52) + (int)param_3);
  sVar24 = ((ushort)puVar32 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  out(*puVar32,uVar18);
  puVar1 = (ushort *)((int)unaff_EBX + 0x4f);
  sVar24 = (uVar30 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  puVar1 = (ushort *)((int)param_1 * 2 + 4);
  sVar24 = ((ushort)(uint *)((int)unaff_ESI + 10) & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  *param_1 = *param_1 + (int)param_1;
  cStack_14 = (char)in_DS;
  cStack_13 = (char)((ushort)in_DS >> 8);
  bVar9 = (byte)((int)param_1 + 1);
  bVar28 = (byte)((uint)((int)unaff_EBX + 1) >> 8);
  bVar8 = bVar9 + bVar28;
  puVar34 = (uint *)CONCAT31((int3)((uint)((int)param_1 + 1) >> 8),
                             bVar8 + (9 < (bVar8 & 0xf) | in_AF) * '\x06' +
                             (0x99 < bVar8 || CARRY1(bVar9,bVar28)) * '`');
  puVar26 = (uint *)((int)unaff_EBX + 2);
  uVar16 = *puVar34;
  *(byte *)puVar34 = (byte)*puVar34 + bVar19;
  pbVar13 = (byte *)((int)unaff_EDI + (int)puVar34 * 2 + 99);
  *(uint *)pbVar13 = (int)param_2 + (uint)CARRY1((byte)uVar16,bVar19) + *(int *)pbVar13;
  puVar33 = (uint *)((int)unaff_ESI + 10);
  if (*(int *)pbVar13 == 0) goto code_r0x00432852;
  lVar2 = (longlong)*(int *)((int)unaff_EBP + 0x49) * 0x456f666e;
  puVar31 = (undefined1 *)lVar2;
  if ((int)puVar31 == lVar2) {
    out(*puVar31,uVar18);
    param_1 = puVar34 + 0x1954c182;
    unaff_ESI = (undefined4 *)(puVar31 + 2);
    out(puVar31[1],uVar18);
    unaff_EDI = (uint *)ppuVar35;
    if ((uint *)0x9aacf9f7 < puVar34) {
      *(byte *)param_2 = (byte)*param_2 | bVar19;
    }
    goto code_r0x00432816;
  }
  pcVar15 = (char *)((short)puVar34 + -0x43);
  cVar22 = (char)pcVar15;
  *pcVar15 = *pcVar15 + cVar22;
  *pcVar15 = *pcVar15 + cVar22;
  *pcVar15 = *pcVar15 + cVar22;
  *pcVar15 = *pcVar15 + (char)param_2;
  param_1 = (uint *)((short)puVar34 + -0x42);
  *(byte *)((int)unaff_EBX + 0x432884c2) = *(byte *)((int)unaff_EBX + 0x432884c2) + bVar19;
code_r0x00432883:
  bVar37 = CARRY1((byte)*param_1,(byte)param_3);
  *(byte *)param_1 = (byte)*param_1 + (byte)param_3;
  uVar18 = SUB42(param_2,0);
  out(*puVar31,uVar18);
  bStack_18 = (byte)param_2;
  uStack_17 = (undefined1)((uint)param_2 >> 8);
  uStack_16 = (undefined2)((uint)param_2 >> 0x10);
  if (bVar37) {
    if ((POPCOUNT((byte)*param_1) & 1U) == 0) {
      bStack_18 = (byte)&cStack_14;
      uStack_17 = (undefined1)((uint)&cStack_14 >> 8);
      uStack_16 = (undefined2)((uint)&cStack_14 >> 0x10);
      in_SS = uVar18;
      goto code_r0x004328f7;
    }
    unaff_EBP = (uint *)((int)unaff_EBP + 1);
    bVar38 = unaff_EBP == (uint *)0x0;
    if (!bVar37 && !bVar38) {
      out(puVar31[1],uVar18);
      bVar37 = 0xf7 < (byte)param_1;
      param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + 8);
      cStack_1c = (char)in_ES;
      cStack_1b = (char)((ushort)in_ES >> 8);
      puStack_20 = puVar26;
      puVar33 = (uint *)(puVar31 + 3);
      out(puVar31[2],uVar18);
      unaff_EDI = (uint *)ppuVar35;
      if (!bVar37) goto code_r0x004328a0;
      bVar37 = CARRY4(*param_1,(uint)param_3);
      *param_1 = (uint)(*param_1 + (int)param_3);
      goto code_r0x004328a2;
    }
  }
  else {
code_r0x004328f7:
    puVar26 = (uint *)((int)puVar26 + 1);
    bVar38 = puVar26 == (uint *)0x0;
  }
  out(*(undefined4 *)(puVar31 + 1),uVar18);
  puVar33 = (uint *)(puVar31 + 6);
  out(puVar31[5],uVar18);
  puVar34 = puVar33;
  if (!bVar37) goto code_r0x00432970;
  if (!bVar37) {
    ppuVar35 = (uint **)(*(int *)((int)param_2 + 0x65) * 0x6e657645);
    puVar14 = param_1;
code_r0x0043290c:
    pbVar13 = &bStack_18;
    pbVar29 = &bStack_18;
    param_1 = puVar14 + 0x1954c182;
    uVar18 = SUB42(param_2,0);
    out((byte)*puVar33,uVar18);
    if ((uint *)0x9aacf9f7 < puVar14) {
      *param_1 = (uint)(*param_1 + (int)param_3);
    }
    cStack_1c = (char)&bStack_18;
    cStack_1b = (char)((uint)&bStack_18 >> 8);
    uStack_1a = (undefined2)((uint)&bStack_18 >> 0x10);
    ppuVar35 = (uint **)((int)ppuVar35 + -1);
    puVar1 = (ushort *)((int)(param_3 + 2) + (int)param_1);
    sVar24 = ((ushort)(byte *)((int)puVar33 + 1) & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    unaff_EBP = (uint *)((longlong)(int)puVar33[0x16] * 0x68746469);
    bVar39 = (longlong)(int)unaff_EBP != (longlong)(int)puVar33[0x16] * 0x68746469;
    param_3 = (uint *)((int)param_3 + -1);
    puVar34 = (uint *)((int)puVar33 + 2);
    out(*(byte *)((int)puVar33 + 1),uVar18);
    if (param_3 != (uint *)0x0) goto code_r0x0043292e;
    out(*(byte *)puVar34,uVar18);
    pbVar13 = (byte *)((int)puVar33 + 3);
    bVar39 = (uint *)0x9aacf9f7 < param_1;
    param_1 = puVar14 + -0xd567cfc;
    puVar33 = puVar33 + 1;
    out(*pbVar13,uVar18);
    pbVar13 = &bStack_18;
    if (!bVar39) goto code_r0x004329a1;
    bVar19 = (byte)param_1;
    bVar39 = CARRY1(bRam66696853,bVar19);
    bVar37 = SCARRY1(bRam66696853,bVar19);
    bRam66696853 = bRam66696853 + bVar19;
    bVar38 = bRam66696853 == 0;
    puVar14 = puVar33;
    pbVar13 = &bStack_18;
    if (!bVar38) goto code_r0x004329b0;
    goto code_r0x004329bb;
  }
  cStack_1c = 't';
  cStack_1b = '\a';
  uStack_1a = 0x6e49;
code_r0x0043295c:
  if (!bVar38) {
    param_1 = (uint *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\x11') + 1);
    puVar34 = puVar33;
code_r0x0043296d:
    *(byte *)((int)param_1 + (int)param_2) =
         *(byte *)((int)param_1 + (int)param_2) + (char)((uint)puVar26 >> 8);
    goto code_r0x00432970;
  }
  puVar34 = (uint *)ppuVar35;
  if ((longlong)(int)&puStack_30 !=
      (longlong)*(int *)((int)ppuVar35 + in_GS_OFFSET + 0x68) * 0x6e490774) {
code_r0x004329da:
    *ppuVar35 = (uint *)((int)*ppuVar35 + (int)param_1);
    sVar24 = (short)puStack_20;
    in_ES = CONCAT11(uStack_17,bStack_18);
    ppuVar35 = &puStack_34;
    puStack_38 = (uint *)&puStack_34;
    out(*puStack_30,sVar24);
    out((byte)puStack_30[1],sVar24);
    bVar19 = in(sVar24);
    *(byte *)puStack_34 = bVar19;
    sVar24 = sVar24 + 1;
    out(*(undefined4 *)((int)puStack_30 + 5),sVar24);
    out(*(undefined4 *)((int)puStack_30 + 9),sVar24);
    bVar19 = in(sVar24);
    *(byte *)((int)puStack_34 + 1) = bVar19;
    puVar34 = (uint *)((int)puStack_34 + 1);
    out((byte)*puStack_34,(short)puStack_24);
    *(byte *)((int)puStack_20 + (int)puStack_24) =
         *(byte *)((int)puStack_20 + (int)puStack_24) + cStack_1c;
    puVar14 = (uint *)(CONCAT22(uStack_1a,CONCAT11(cStack_1b,cStack_1c)) + 1);
    *(byte *)puVar14 = *(byte *)puVar14 + (char)puStack_28;
    uStack_1a = (undefined2)((uint)puVar14 >> 0x10);
    param_3 = (uint *)((int)puStack_20 + 1);
    param_2 = puStack_24;
    puVar26 = puStack_28;
    unaff_EBP = puStack_30;
    goto code_r0x004329f9;
  }
code_r0x004329d0:
  pbVar13 = (byte *)((int)unaff_EBP + 0x6f);
  bVar19 = (byte)param_3;
  *pbVar13 = *pbVar13 | bVar19;
  if (*pbVar13 == 0) {
    puStack_34 = param_1;
    out(*puVar33,(short)param_2);
    ppuVar35 = (uint **)puVar34;
    goto code_r0x004329da;
  }
  pbVar13 = (byte *)(in_GS_OFFSET + (int)param_1);
  bVar38 = CARRY1(*pbVar13,bVar19);
  *pbVar13 = *pbVar13 + bVar19;
code_r0x00432a4b:
  puVar26 = puVar33 + 1;
  sVar24 = (short)param_2;
  out(*puVar33,sVar24);
  if (unaff_EBP != (uint *)0x1) goto code_r0x00432ac2;
  puStack_34 = param_1;
  out(*puVar26,sVar24);
  puVar33 = puVar33 + 2;
  if (!bVar38) {
    *puVar34 = (uint)(*puVar34 + (int)param_1);
    param_1 = (uint *)CONCAT22(uStack_16,CONCAT11(uStack_17,bStack_18));
    param_2 = puStack_20;
    puVar33 = puStack_30;
    puVar34 = puStack_34;
  }
code_r0x00432a54:
  ppuVar35 = &puStack_28;
  uStack_2c = (uint *)&puStack_28;
  puStack_30 = param_1;
  puVar14 = puStack_30;
  sVar24 = (short)param_2;
  out(*puVar33,sVar24);
  out((byte)puVar33[1],sVar24);
  bVar19 = in(sVar24);
  *(byte *)puVar34 = bVar19;
  puStack_30._0_2_ = SUB42(param_1,0);
  sVar24 = sVar24 + 1;
  out(*(undefined4 *)((int)puVar33 + 5),sVar24);
  out(*(undefined4 *)((int)puVar33 + 9),sVar24);
  bVar19 = in(sVar24);
  *(byte *)((int)puVar34 + 1) = bVar19;
  puVar26 = (uint *)CONCAT22(uStack_1a,CONCAT11(cStack_1b,cStack_1c));
  pcVar15 = (char *)CONCAT22(uStack_16,CONCAT11(uStack_17,bStack_18));
  iVar5 = CONCAT22(uStack_12,CONCAT11(cStack_13,cStack_14));
  out((byte)*puStack_28,CONCAT11(uStack_17,bStack_18));
  pcVar15[iVar5] = pcVar15[iVar5] + (char)uStack_10;
  param_1 = (uint *)((int)uStack_10 + 1);
  *(byte *)param_1 = *(byte *)param_1 + cStack_1c;
  puVar21 = (uint *)(iVar5 + 1);
  bVar9 = (byte)param_1;
  *(byte *)param_1 = *(byte *)param_1 + bVar9;
  *(byte *)param_1 = *(byte *)param_1 + bVar9;
  bVar19 = *(byte *)param_1;
  *(byte *)param_1 = *(byte *)param_1 + bVar9;
  *(byte *)param_1 = *(byte *)param_1 + bVar9 + CARRY1(bVar19,bVar9);
  *pcVar15 = *pcVar15 + -0x43;
  bVar38 = CARRY1(*(byte *)param_1,(byte)puVar21);
  *(byte *)param_1 = *(byte *)param_1 + (byte)puVar21;
  pbVar13 = (byte *)((int)puVar26 + (int)param_1 * 2 + 0x6f);
  bVar19 = bStack_18 + *pbVar13;
  bVar39 = CARRY1(bStack_18,*pbVar13) || CARRY1(bVar19,bVar38);
  bVar37 = SCARRY1(bStack_18,*pbVar13) != SCARRY1(bVar19,bVar38);
  cVar22 = bVar19 + bVar38;
  param_2 = (uint *)CONCAT31((int3)((uint)pcVar15 >> 8),cVar22);
  bVar40 = cVar22 < '\0';
  bVar38 = cVar22 == '\0';
  puVar33 = (uint *)((int)puStack_28 + 2);
  out(*(byte *)((int)puStack_28 + 1),(short)param_2);
  unaff_EBP = puStack_24;
  in_ES = puStack_30._0_2_;
  puStack_30 = puVar14;
  puStack_28 = param_1;
code_r0x00432a86:
  pbVar29 = (byte *)CONCAT22(uStack_1a,in_ES);
  if (bVar38) {
    cVar22 = (char)param_1;
    *(byte *)param_1 = (byte)*param_1 + cVar22;
    *(byte *)param_1 = (byte)*param_1 + cVar22;
    *(byte *)param_1 = (byte)*param_1 + cVar22;
    param_1 = (uint *)((int)param_1 - *puVar26);
  }
  else {
    bVar38 = false;
    puVar7 = puVar33;
    puVar34 = (uint *)ppuVar35;
joined_r0x00432a87:
    if (!bVar40) {
      uStack_1a = (undefined2)((uint)pbVar29 >> 0x10);
      puStack_28 = param_1;
      uVar18 = SUB42(param_2,0);
      out(*puVar7,uVar18);
      if (bVar37) goto code_r0x00432b03;
      uVar36 = SUB42(pbVar29,0);
      if (bVar39 || bVar38) {
        *(byte *)((int)puVar7 + 0x5c004331) = *(byte *)((int)puVar7 + 0x5c004331) + (char)puVar21;
        *param_1 = (uint)(*param_1 + (int)param_1);
        uVar10 = in(0xdc);
        pbVar13 = (byte *)(CONCAT22((short)((uint)param_1 >> 0x10),
                                    CONCAT11((char)((uint)param_1 >> 8) + (char)puVar26 +
                                             (char)puVar21 + '\x01',uVar10)) + 1);
        bVar19 = *pbVar13;
        bVar9 = (byte)((uint)puVar26 >> 8);
        *pbVar13 = *pbVar13 + bVar9;
        puVar21 = (uint *)((int)puVar21 + 2);
        pcVar15 = (char *)(CONCAT22((short)((uint)pbVar13 >> 0x10),
                                    CONCAT11((char)((uint)pbVar13 >> 8) + (char)param_2,
                                             -CARRY1(bVar19,bVar9))) + 1);
        *pcVar15 = *pcVar15 + bVar9;
        *(byte *)puVar26 = (byte)*puVar26 + 0x10;
        pbVar13 = (byte *)((int)&puStack_28 + (int)(puVar7 + 1));
        *pbVar13 = *pbVar13 + (char)((uint)puVar21 >> 8);
        param_1 = (uint *)(((uint)pcVar15 ^ 0x40) + 1);
        goto code_r0x00432b1f;
      }
      out((byte)puVar7[1],uVar18);
      bVar37 = CARRY4((uint)puVar21,*param_1);
      puVar21 = (uint *)((int)puVar21 + *param_1);
      uVar16 = (uint)uStack_2c >> 0x10;
      uStack_2c = (uint *)CONCAT22((short)uVar16,uVar36);
      puVar33 = (uint *)((int)puVar7 + 6);
      out(*(byte *)((int)puVar7 + 5),uVar18);
      if (bVar37) {
        bVar19 = (byte)*param_1 + (byte)puVar21;
        bVar37 = CARRY1((byte)*param_1,(byte)puVar21) || 0xfe < bVar19;
        *(byte *)param_1 = bVar19 + 1;
        puStack_28 = puVar26;
      }
      else {
        puVar34 = (uint *)((int)puVar34 + -1);
        puVar1 = (ushort *)((int)(param_1 + 2) + (int)param_2);
        sVar24 = ((ushort)puVar33 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
        bVar37 = false;
        puStack_28 = (uint *)&puStack_28;
      }
      goto code_r0x00432aa8;
    }
  }
  *(byte *)param_1 = (byte)*param_1 + (char)param_1;
code_r0x00432b03:
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


