
/* ==== FUN_004327f8 @ 004327f8 ==== 
 * signature: undefined __register FUN_004327f8(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6, undefined8 param_7)
 * body: 004327f8-004327f9
 */

/* WARNING: Instruction at (ram,0x00432ab7) overlaps instruction at (ram,0x00432ab4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00432a8d) */
/* WARNING: Removing unreachable block (ram,0x00432a8f) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000001 : 0x00432adb */
/* WARNING: Removing unreachable block (ram,0x00432994) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004327f8(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6,undefined8 param_7)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  code *pcVar5;
  uint *puVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar18;
  uint *puVar14;
  byte *pbVar15;
  uint *puVar16;
  undefined2 uVar19;
  char cVar20;
  uint *puVar21;
  char cVar22;
  short sVar23;
  short sVar24;
  char cVar25;
  uint *unaff_EBX;
  char *pcVar26;
  byte *pbVar27;
  uint *unaff_EBP;
  ushort uVar28;
  uint *unaff_ESI;
  undefined1 *puVar29;
  uint *puVar30;
  undefined1 *unaff_EDI;
  uint *puVar31;
  uint **ppuVar32;
  undefined2 in_ES;
  undefined2 in_SS;
  int in_GS_OFFSET;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  uint *in_stack_00000000;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  uint *apuStack_14 [2];
  byte bStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  byte abStack_8 [2];
  undefined2 uStack_6;
  uint uVar17;
  
  bVar9 = (byte)param_2;
  *(byte *)param_3 = (byte)*param_3 | bVar9;
  puVar31 = (uint *)(unaff_EDI + 1);
  cVar13 = (char)in_stack_00000000;
  puVar30 = (uint *)((uint)in_stack_00000000 & 0xff);
  puVar14 = param_1;
  puVar16 = param_2;
  ppuVar32 = (uint **)(uint *)0x0;
  if (puVar31 == (uint *)0x0) {
code_r0x00432852:
    abStack_8[0] = (byte)&stack0xfffffffc;
    uStack_a = (undefined2)((uint)puVar14 >> 0x10);
    sVar23 = (short)puVar16;
    out(*unaff_ESI,sVar23);
    out((char)unaff_ESI[1],sVar23);
    out(*(undefined4 *)((int)unaff_ESI + 5),sVar23);
    puVar1 = (ushort *)((int)unaff_EBX + 7);
    sVar24 = ((short)unaff_ESI[0x1e] * 0x701 & 3U) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    sVar23 = sVar23 + 1;
    out(*(undefined4 *)((int)unaff_ESI + 9),sVar23);
    out(*(undefined4 *)((int)unaff_ESI + 0xd),sVar23);
    bVar9 = in(sVar23);
    *(byte *)ppuVar32 = bVar9;
    uVar17 = (uint)puVar14 >> 8;
    unaff_EBP = (uint *)CONCAT13(cVar13,(int3)((uint)&stack0x00000000 >> 8));
    param_2 = (uint *)CONCAT13(param_6._0_1_,param_5._1_3_);
    param_3 = (uint *)CONCAT13((undefined1)param_7,param_6._1_3_);
    puVar29 = (undefined1 *)((uint)&stack0xfffffffc >> 8) + 1;
    out(*(undefined1 *)((uint)&stack0xfffffffc >> 8),(short)((uint)param_5 >> 8));
    *(byte *)((int)param_3 + (int)param_2) =
         *(byte *)((int)param_3 + (int)param_2) + (char)((ulonglong)param_7 >> 8);
    puVar14 = (uint *)(param_7._1_4_ + 1);
    *(char *)(param_7._1_4_ + 0x432e) =
         *(char *)(param_7._1_4_ + 0x432e) + (char)((uint)param_4 >> 8);
    bVar7 = (byte)puVar14;
    *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
    *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
    *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
    bVar9 = *(byte *)puVar14;
    *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
    *(byte *)puVar14 = *(byte *)puVar14 + bVar7 + CARRY1(bVar9,bVar7);
    unaff_EBX = (uint *)(CONCAT13((char)param_5,param_4._1_3_) + 1);
    ppuVar32 = (uint **)CONCAT13(abStack_8[0],(int3)uVar17);
    puVar30 = in_stack_00000000;
code_r0x00432883:
    cVar8 = (char)puVar30;
    bVar33 = CARRY1((byte)*puVar14,(byte)param_3);
    *(byte *)puVar14 = (byte)*puVar14 + (byte)param_3;
    uVar19 = SUB42(param_2,0);
    out(*puVar29,uVar19);
    abStack_8[0] = (byte)param_2;
    abStack_8[1] = (byte)((uint)param_2 >> 8);
    uStack_6 = (undefined2)((uint)param_2 >> 0x10);
    if (bVar33) {
      if ((POPCOUNT((byte)*puVar14) & 1U) == 0) {
        abStack_8[0] = (byte)&stack0xfffffffc;
        abStack_8[1] = (byte)((uint)&stack0xfffffffc >> 8);
        uStack_6 = (undefined2)((uint)&stack0xfffffffc >> 0x10);
        in_SS = uVar19;
        goto code_r0x004328f7;
      }
      unaff_EBP = (uint *)((int)unaff_EBP + 1);
      bVar34 = unaff_EBP == (uint *)0x0;
      if (!bVar33 && !bVar34) {
        out(puVar29[1],uVar19);
        bVar33 = 0xf7 < (byte)puVar14;
        puVar14 = (uint *)CONCAT31((int3)((uint)puVar14 >> 8),(byte)puVar14 + 8);
        bStack_c = (byte)in_ES;
        uStack_b = (undefined1)((ushort)in_ES >> 8);
        apuStack_14[1] = unaff_EBX;
        puVar30 = (uint *)(puVar29 + 3);
        out(puVar29[2],uVar19);
        if (!bVar33) goto code_r0x004328a0;
        bVar33 = CARRY4(*puVar14,(uint)param_3);
        *puVar14 = (uint)(*puVar14 + (int)param_3);
        goto code_r0x004328a2;
      }
    }
    else {
code_r0x004328f7:
      unaff_EBX = (uint *)((int)unaff_EBX + 1);
      bVar34 = unaff_EBX == (uint *)0x0;
    }
    out(*(undefined4 *)(puVar29 + 1),uVar19);
    puVar30 = (uint *)(puVar29 + 6);
    out(puVar29[5],uVar19);
    puVar31 = puVar30;
    if (!bVar33) goto code_r0x00432970;
    if (bVar33) {
      bStack_c = 0x74;
      uStack_b = 7;
      uStack_a = 0x6e49;
code_r0x0043295c:
      if (!bVar34) {
        puVar14 = (uint *)(CONCAT31((int3)((uint)puVar14 >> 8),(char)puVar14 + '\x11') + 1);
        puVar31 = puVar30;
        goto code_r0x0043296d;
      }
      puVar16 = (uint *)ppuVar32;
      if ((longlong)(int)&puStack_20 !=
          (longlong)*(int *)((int)ppuVar32 + in_GS_OFFSET + 0x68) * 0x6e490774) {
code_r0x004329da:
        *ppuVar32 = (uint *)((int)*ppuVar32 + (int)puVar14);
        sVar24 = (short)apuStack_14[1];
        in_ES = CONCAT11(abStack_8[1],abStack_8[0]);
        ppuVar32 = &puStack_24;
        puStack_28 = (uint *)&puStack_24;
        out(*puStack_20,sVar24);
        out((byte)puStack_20[1],sVar24);
        bVar9 = in(sVar24);
        *(byte *)puStack_24 = bVar9;
        sVar24 = sVar24 + 1;
        out(*(undefined4 *)((int)puStack_20 + 5),sVar24);
        out(*(undefined4 *)((int)puStack_20 + 9),sVar24);
        bVar9 = in(sVar24);
        *(byte *)((int)puStack_24 + 1) = bVar9;
        puVar31 = (uint *)((int)puStack_24 + 1);
        out((byte)*puStack_24,(short)apuStack_14[0]);
        *(byte *)((int)apuStack_14[1] + (int)apuStack_14[0]) =
             *(byte *)((int)apuStack_14[1] + (int)apuStack_14[0]) + bStack_c;
        puVar16 = (uint *)(CONCAT22(uStack_a,CONCAT11(uStack_b,bStack_c)) + 1);
        *(byte *)puVar16 = *(byte *)puVar16 + (char)puStack_18;
        uStack_a = (undefined2)((uint)puVar16 >> 0x10);
        param_3 = (uint *)((int)apuStack_14[1] + 1);
        param_2 = apuStack_14[0];
        unaff_EBX = puStack_18;
        unaff_EBP = puStack_20;
        goto code_r0x004329f9;
      }
code_r0x004329d0:
      pbVar15 = (byte *)((int)unaff_EBP + 0x6f);
      bVar9 = (byte)param_3;
      *pbVar15 = *pbVar15 | bVar9;
      if (*pbVar15 == 0) {
        puStack_24 = puVar14;
        out(*puVar30,(short)param_2);
        ppuVar32 = (uint **)puVar16;
        goto code_r0x004329da;
      }
      pbVar15 = (byte *)(in_GS_OFFSET + (int)puVar14);
      bVar34 = CARRY1(*pbVar15,bVar9);
      *pbVar15 = *pbVar15 + bVar9;
code_r0x00432a4b:
      puVar31 = puVar30 + 1;
      sVar24 = (short)param_2;
      out(*puVar30,sVar24);
      if (unaff_EBP != (uint *)0x1) goto code_r0x00432ac2;
      puStack_24 = puVar14;
      out(*puVar31,sVar24);
      puVar30 = puVar30 + 2;
      if (!bVar34) {
        *puVar16 = (uint)(*puVar16 + (int)puVar14);
        puVar14 = (uint *)CONCAT22(uStack_6,CONCAT11(abStack_8[1],abStack_8[0]));
        param_2 = apuStack_14[1];
        puVar30 = puStack_20;
        puVar16 = puStack_24;
      }
      goto code_r0x00432a54;
    }
    ppuVar32 = (uint **)(*(int *)((int)param_2 + 0x65) * 0x6e657645);
    puVar16 = puVar14;
code_r0x0043290c:
    pbVar15 = abStack_8;
    pbVar27 = abStack_8;
    puVar14 = puVar16 + 0x1954c182;
    uVar19 = SUB42(param_2,0);
    out((byte)*puVar30,uVar19);
    if ((uint *)0x9aacf9f7 < puVar16) {
      *puVar14 = (uint)(*puVar14 + (int)param_3);
    }
    bStack_c = (byte)abStack_8;
    uStack_b = (undefined1)((uint)abStack_8 >> 8);
    uStack_a = (undefined2)((uint)abStack_8 >> 0x10);
    ppuVar32 = (uint **)((int)ppuVar32 + -1);
    puVar1 = (ushort *)((int)(param_3 + 2) + (int)puVar14);
    sVar24 = ((ushort)(byte *)((int)puVar30 + 1) & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    unaff_EBP = (uint *)((longlong)(int)puVar30[0x16] * 0x68746469);
    bVar33 = (longlong)(int)unaff_EBP != (longlong)(int)puVar30[0x16] * 0x68746469;
    param_3 = (uint *)((int)param_3 + -1);
    puVar31 = (uint *)((int)puVar30 + 2);
    out(*(byte *)((int)puVar30 + 1),uVar19);
    if (param_3 != (uint *)0x0) {
code_r0x0043292e:
      if (bVar33) {
        bVar34 = unaff_EBP == (uint *)0x1;
        unaff_EBP = (uint *)((longlong)(int)puVar31[0x12] * 0x68676965);
        bVar33 = (longlong)(int)unaff_EBP != (longlong)(int)puVar31[0x12] * 0x68676965;
code_r0x0043293b:
        if (!bVar34) {
          bVar35 = SBORROW4((int)param_3,1);
          param_3 = (uint *)((int)param_3 + -1);
          bVar34 = param_3 == (uint *)0x0;
          puVar30 = (uint *)((int)puVar31 + 1);
          out((byte)*puVar31,(short)param_2);
          goto code_r0x0043293f;
        }
        *puVar14 = (uint)(*puVar14 + (int)param_3);
code_r0x00432946:
        uStack_a = (undefined2)((uint)pbVar15 >> 0x10);
        unaff_EBP = (uint *)CONCAT22(uStack_a,CONCAT11(uStack_b,bStack_c));
        puVar14 = param_5;
        param_3 = param_4;
        param_2 = in_stack_00000000;
        unaff_EBX = (uint *)register0x00000010;
        puVar30 = apuStack_14[1];
        ppuVar32 = (uint **)apuStack_14[0];
code_r0x00432945:
        uStack_a = (undefined2)((uint)pbVar15 >> 0x10);
        in_ES = SUB42(pbVar15,0);
        pbVar27 = (byte *)((int)unaff_EBP + 0x61);
        bVar33 = false;
        *pbVar27 = *pbVar27 | (byte)param_3;
        if ((char)*pbVar27 < '\0') goto code_r0x004329a1;
        if ((longlong)(int)(apuStack_14 + 1) !=
            (longlong)*(int *)(&stack0x00000054 + (int)puVar30 * 2) * 0x746e4907) {
          puVar30 = (uint *)CONCAT22(uStack_a,CONCAT11(uStack_b,bStack_c));
          unaff_EBP = (uint *)CONCAT22(uStack_6,CONCAT11(abStack_8[1],abStack_8[0]));
          puVar14 = param_6;
          param_3 = param_5;
          param_2 = param_4;
          unaff_EBX = in_stack_00000000;
          ppuVar32 = (uint **)apuStack_14[1];
        }
        puVar16 = (uint *)((int)unaff_EBP + 0x61);
        bVar33 = false;
        bVar35 = false;
        *puVar16 = *puVar16 | (uint)param_3;
        bVar34 = *puVar16 == 0;
        if (-1 < (int)*puVar16) goto code_r0x0043295c;
        apuStack_14[0] = (uint *)0x65;
      }
      else {
        *(uint *)((int)unaff_EBP + 0x69) = *(uint *)((int)unaff_EBP + 0x69) | (uint)param_3;
        puVar30 = (uint *)((int)puVar31 + 1);
        out((byte)*puVar31,(short)param_2);
        puVar14 = (uint *)((int)puVar14 + -1);
        bVar34 = puVar14 == (uint *)0x0;
        bVar33 = (longlong)(int)apuStack_14 !=
                 (longlong)*(int *)((int)ppuVar32 + in_GS_OFFSET + 0x68) * 0x6e490774;
        bVar35 = bVar33;
code_r0x0043293f:
        if (!bVar34) {
          if (bVar33) goto code_r0x00432946;
          goto code_r0x00432945;
        }
      }
code_r0x004329a6:
      puVar1 = (ushort *)((int)puVar14 * 2 + 5);
      sVar24 = ((ushort)puVar30 & 3) - (*puVar1 & 3);
      bVar34 = 0 < sVar24;
      *puVar1 = *puVar1 + (ushort)bVar34 * sVar24;
      uStack_1c = (uint *)0xb746669;
      pbVar27 = pbVar15;
code_r0x004329b0:
      puStack_20 = &uStack_1c;
      puStack_24 = unaff_EBX;
      puStack_18 = (uint *)0x53746669;
      puVar21 = param_3;
      puVar31 = puVar30;
      pbVar15 = pbVar27;
      if (!bVar34) goto code_r0x004329bb;
      goto code_r0x00432a1a;
    }
    out(*(byte *)puVar31,uVar19);
    pbVar15 = (byte *)((int)puVar30 + 3);
    bVar33 = (uint *)0x9aacf9f7 < puVar14;
    puVar14 = puVar16 + -0xd567cfc;
    puVar30 = puVar30 + 1;
    out(*pbVar15,uVar19);
    pbVar15 = abStack_8;
    if (!bVar33) {
code_r0x004329a1:
      apuStack_14[0] = &uStack_1c;
      bVar35 = SBORROW4((int)ppuVar32,1);
      ppuVar32 = (uint **)((int)ppuVar32 + -1);
      goto code_r0x004329a6;
    }
    bVar9 = (byte)puVar14;
    bVar33 = CARRY1(bRam66696853,bVar9);
    bVar35 = SCARRY1(bRam66696853,bVar9);
    bRam66696853 = bRam66696853 + bVar9;
    bVar34 = bRam66696853 == 0;
    puVar31 = puVar30;
    pbVar15 = abStack_8;
    if (!bVar34) goto code_r0x004329b0;
code_r0x004329bb:
    pbVar27 = pbVar15;
    uStack_a = (undefined2)((uint)pbVar27 >> 0x10);
    bVar33 = CARRY1((byte)*param_2,(byte)param_3);
    *(byte *)param_2 = (byte)*param_2 + (byte)param_3;
    uVar17 = *param_2;
    puStack_20 = (uint *)ppuVar32;
    puStack_24 = (uint *)0x446c6565;
    puVar16 = (uint *)((int)ppuVar32 + 1);
    bVar9 = in((short)param_2);
    *(byte *)ppuVar32 = bVar9;
    puVar21 = param_3;
    if ((byte)uVar17 == 0) goto code_r0x00432a28;
    pbVar27 = (byte *)CONCAT22(uStack_a,0x6565);
    param_3 = (uint *)((int)param_3 + -1);
    puVar30 = (uint *)((int)puVar31 + 1);
    out((byte)*puVar31,(short)param_2);
    puVar21 = (uint *)0x0;
    if (param_3 != (uint *)0x0) {
      ppuVar32 = (uint **)puVar16;
      if (!bVar33) goto code_r0x004329d0;
      goto code_r0x004329da;
    }
code_r0x00432a31:
    puVar1 = (ushort *)((int)puVar14 * 2 + 5);
    sVar24 = ((ushort)puVar30 & 3) - (*puVar1 & 3);
    bVar34 = 0 < sVar24;
    *puVar1 = *puVar1 + (ushort)bVar34 * sVar24;
    puStack_24 = unaff_EBX;
    puStack_28 = (uint *)0xb746669;
code_r0x00432a3e:
    uStack_a = (undefined2)((uint)pbVar27 >> 0x10);
    puStack_18 = (uint *)0x53746669;
    if (!bVar34) {
code_r0x00432a49:
      bVar9 = (byte)*puVar14 + (byte)puVar21;
      bVar34 = CARRY1((byte)*puVar14,(byte)puVar21) || CARRY1(bVar9,bVar33);
      *(byte *)puVar14 = bVar9 + bVar33;
      goto code_r0x00432a4b;
    }
code_r0x00432aa8:
    uStack_a = (undefined2)((uint)pbVar27 >> 0x10);
    unaff_EBP = (uint *)((int)unaff_EBP + -1);
    sVar24 = (short)param_2;
    out(*puVar30,sVar24);
    if (unaff_EBP == (uint *)0x0) {
      out(puVar30[1],sVar24);
      puVar30 = puVar30 + 2;
      puVar21 = puVar16;
      if (!bVar33) {
        *puVar16 = (uint)(*puVar16 + (int)puVar14);
        sVar24 = CONCAT11(abStack_8[1],abStack_8[0]);
        puVar30 = puStack_18;
        puVar21 = puVar14;
      }
      out(*puVar30,sVar24);
      puVar31 = (uint *)((int)puVar30 + 5);
      out((byte)puVar30[1],sVar24);
      puVar16 = (uint *)((int)puVar21 + 1);
      bVar9 = in(sVar24);
      *(byte *)puVar21 = bVar9;
      sVar24 = sVar24 + 1;
      uStack_1c = puVar14;
code_r0x00432ac2:
      out(*puVar31,sVar24);
      out(puVar31[1],sVar24);
      bVar9 = in(sVar24);
      *(byte *)puVar16 = bVar9;
      out((byte)*uStack_1c,CONCAT11(uStack_b,bStack_c));
      puVar29 = (undefined1 *)
                (CONCAT22(uStack_6,CONCAT11(abStack_8[1],abStack_8[0])) +
                CONCAT22(uStack_a,CONCAT11(uStack_b,bStack_c)));
      *puVar29 = *puVar29;
      return;
    }
code_r0x00432b1f:
    puVar30 = puStack_18;
    *(byte *)puVar14 = (byte)*puVar14 + (char)unaff_EBX;
    pbVar15 = (byte *)((int)unaff_EBX + 1);
    uVar17 = *puVar14;
    bVar7 = (byte)pbVar15;
    *(byte *)puVar14 = (byte)*puVar14 + bVar7;
    *(byte *)((int)puVar21 + 0x7fb40043) =
         *(byte *)((int)puVar21 + 0x7fb40043) + bVar7 + CARRY1((byte)uVar17,bVar7);
    bVar9 = (byte)((uint)pbVar15 >> 8);
    pcVar26 = (char *)CONCAT31((int3)((uint)pbVar15 >> 8),bVar7 + bVar9);
    *(short *)pbVar15 = (short)pbVar27;
    *(byte *)(puVar21 + 0x11) = (byte)puVar21[0x11] + bVar9 + CARRY1(bVar7,bVar9);
    pcVar26[0x43] = pcVar26[0x43] + bVar9;
    *pcVar26 = *pcVar26 + bVar7;
    puStack_18 = (uint *)0x43;
    uVar19 = (undefined2)((uint)pbVar15 >> 0x10);
    cVar22 = in(0xd9);
    cVar18 = bVar9 * '\x02' + bVar7;
    cVar11 = cVar22 + -0x23;
    uVar17 = CONCAT31((int3)(CONCAT22(uVar19,CONCAT11(cVar18,cVar22)) >> 8),cVar11);
    pbVar15 = (byte *)((int)puVar21 + 3);
    *(char *)(uVar17 + 0x5d) = *(char *)(uVar17 + 0x5d) + cVar11;
    pcVar26 = (char *)(uVar17 + 0xa400437b);
    cVar22 = (char)((uint)pbVar15 >> 8);
    *pcVar26 = *pcVar26 + cVar22;
    if ((POPCOUNT(*pcVar26) & 1U) == 0) {
      cVar25 = (char)((uint)param_2 >> 8);
      (&stack0x0000002b)[(int)puVar16 * 2] = (&stack0x0000002b)[(int)puVar16 * 2] + cVar25;
      pbVar27 = (byte *)((int)puVar16 + (int)((int)unaff_EBX + 2) * 2 + 0x66c80043);
      *pbVar27 = *pbVar27 + cVar11;
      *(byte *)puVar30 = (byte)*puVar30 + cVar22;
      pbVar27 = (byte *)((int)puVar16 + (int)unaff_EBP * 2 + 0x43);
      *pbVar27 = *pbVar27 + cVar11;
      cVar20 = (char)pbVar15;
      cVar18 = cVar18 + cVar20;
      cVar12 = cVar11 + (char)param_2;
      pcVar26 = (char *)CONCAT31((int3)(CONCAT22(uVar19,CONCAT11(cVar18,cVar11)) >> 8),cVar12);
      pcVar26[-0x23ffbc72] = pcVar26[-0x23ffbc72] + cVar25;
      *(byte *)((int)param_2 + 0x43) = *(byte *)((int)param_2 + 0x43) + cVar22;
      pcVar26[0x60] = pcVar26[0x60] + cVar20;
      pbVar27 = (byte *)((int)unaff_EBX + (int)unaff_EBP * 2 + 0x6b04004a);
      *pbVar27 = *pbVar27 + cVar20;
      *pcVar26 = *pcVar26 + (char)unaff_EBX + '\b';
      puVar30 = (uint *)((int)apuStack_14[0] + 1);
      out((byte)*apuStack_14[0],(short)param_2);
      cVar18 = cVar18 + cVar12;
      uVar17 = (uint)CONCAT11(cVar18,cVar12);
      bVar9 = in((short)param_2);
      *(byte *)puVar16 = bVar9;
      pbVar27 = (byte *)((int)apuStack_14[0] + (int)((int)puVar16 + 1) * 2 + -0x709fffbc);
      *pbVar27 = *pbVar27 + cVar18;
    }
    pbVar15[(int)puVar30 * 2] = pbVar15[(int)puVar30 * 2] + (char)uVar17;
    pbVar15 = (byte *)((int)puVar21 + (int)puVar30 * 2 + 0x46);
    *pbVar15 = *pbVar15 + cVar22;
    *(char *)((int)param_4 + 0x71) = *(char *)((int)param_4 + 0x71) + abStack_8[0] + 1;
    pcVar26 = (char *)(CONCAT22(uStack_6,CONCAT11(abStack_8[1],abStack_8[0])) + 2);
    *(byte *)apuStack_14[0] = (byte)*apuStack_14[0] + cVar13;
    cVar22 = (char)param_4;
    *(char *)param_4 = (char)*param_4 + cVar22;
    *(char *)param_4 = (char)*param_4 + cVar22;
    *(char *)param_4 = (char)*param_4 + cVar22;
    *(undefined1 *)((int)(param_4 + 0x200010) + (int)register0x00000010) =
         *(undefined1 *)((int)(param_4 + 0x200010) + (int)register0x00000010);
    *(char *)param_4 = (char)*param_4 + cVar22;
    param_4[-1] = (uint)param_4;
    *pcVar26 = *pcVar26 + cVar13;
    cVar13 = (char)uRam07020400 + *pcVar26 + (byte)*apuStack_14[0];
    cRam00000043 = cRam00000043 +
                   cVar13 + *(char *)CONCAT31((int3)((uint)uRam07020400 >> 8),cVar13) +
                   cVar8 + cVar22 + (char)&param_5 + cRam0a020802;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  lVar4 = (longlong)*(int *)((int)unaff_EBP + 0x49) * 0x456f666e;
  puVar29 = (undefined1 *)lVar4;
  ppuVar32 = (uint **)puVar31;
  if ((int)puVar29 != lVar4) {
    pcVar26 = (char *)((short)param_1 + -0x43);
    cVar8 = (char)pcVar26;
    *pcVar26 = *pcVar26 + cVar8;
    *pcVar26 = *pcVar26 + cVar8;
    *pcVar26 = *pcVar26 + cVar8;
    *pcVar26 = *pcVar26 + bVar9;
    puVar14 = (uint *)((short)param_1 + -0x42);
    *(byte *)(unaff_EBX + 0x10ca2130) = (byte)unaff_EBX[0x10ca2130] + (byte)param_3;
    goto code_r0x00432883;
  }
  uVar19 = SUB42(param_2,0);
  out(*puVar29,uVar19);
  puVar14 = param_1 + 0x1954c182;
  out(puVar29[1],uVar19);
  if ((uint *)0x9aacf9f7 < param_1) {
    *(byte *)param_2 = (byte)*param_2 | (byte)param_3;
  }
  abStack_8[0] = (byte)&stack0xfffffffc;
  abStack_8[1] = (byte)((uint)&stack0xfffffffc >> 8);
  uStack_6 = (undefined2)((uint)&stack0xfffffffc >> 0x10);
  puVar1 = (ushort *)((int)param_1 + 0x65530612 + (int)param_3);
  sVar24 = ((ushort)(puVar29 + 2) & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  out(*(undefined4 *)(puVar29 + 2),uVar19);
  puVar1 = (ushort *)((int)unaff_EBX + 0x43);
  sVar24 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  uVar10 = in(uVar19);
  *unaff_EDI = uVar10;
  bVar33 = (longlong)(int)abStack_8 != (longlong)*(int *)((int)unaff_EBP + 0x6e) * 0x43540874;
  out(*(undefined4 *)(puVar29 + 6),uVar19);
  out(puVar29[10],uVar19);
  puVar30 = (uint *)(puVar29 + 0xb);
  cVar8 = cVar13;
  if (0 >= sVar24) {
    puVar30 = (uint *)(puVar29 + 0xf);
    out(*(uint *)(puVar29 + 0xb),uVar19);
    ppuVar32 = (uint **)(unaff_EDI + 2);
    bVar7 = in(uVar19);
    *(byte *)puVar31 = bVar7;
    uVar17 = (uint)bVar33;
    bVar34 = CARRY4(uRam6c666e49,(uint)param_3);
    uVar3 = uRam6c666e49 + (int)param_3;
    bVar33 = bVar34 || CARRY4(uVar3,uVar17);
    uRam6c666e49 = uVar3 + uVar17;
    if (uRam6c666e49 != 0) {
      in_ES = SUB42(&stack0xfffffffc,0);
code_r0x004328a0:
      abStack_8[0] = (byte)&stack0xfffffffc;
      abStack_8[1] = (byte)((uint)&stack0xfffffffc >> 8);
      uStack_6 = (undefined2)((uint)&stack0xfffffffc >> 0x10);
      ppuVar32 = (uint **)((int)ppuVar32 + -1);
      goto code_r0x004328a2;
    }
    out((byte)*puVar30,uVar19);
    puVar1 = (ushort *)((int)unaff_EBP + 0x52);
    *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
    puVar1 = (ushort *)((byte *)((int)(unaff_EBP + 0x15) + (int)puVar14) + in_GS_OFFSET);
    uVar28 = (ushort)(puVar29 + 0x10);
    sVar24 = (uVar28 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    uStack_b = (undefined1)((uint)param_2 >> 8);
    uStack_a = (undefined2)((uint)param_2 >> 0x10);
    puVar1 = (ushort *)(in_GS_OFFSET + (int)(param_1 + 0x1954c184) + (int)param_2);
    sVar24 = (uVar28 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
    unaff_EBP = (uint *)((int)unaff_EBP + -1);
    bVar35 = (POPCOUNT((uint)unaff_EBP & 0xff) & 1U) == 0;
    puVar31 = (uint *)(puVar29 + 0x14);
    out(*(undefined4 *)(puVar29 + 0x10),uVar19);
    if (unaff_EBP == (uint *)0x0) {
      apuStack_14[1] = puVar14;
      out(*puVar31,uVar19);
      unaff_ESI = (uint *)(puVar29 + 0x18);
      if (!bVar34 && !CARRY4(uVar3,uVar17)) {
        *ppuVar32 = (uint *)((int)*ppuVar32 + (int)puVar14);
        puVar14 = param_6;
        puVar16 = param_4;
        unaff_EBX = in_stack_00000000;
        unaff_ESI = param_2;
        ppuVar32 = (uint **)apuStack_14[1];
      }
      goto code_r0x00432852;
    }
    bVar34 = false;
    bStack_c = bVar9;
code_r0x004328bf:
    pbVar15 = (byte *)CONCAT22(uStack_a,in_ES);
    bVar33 = (longlong)(int)apuStack_14 !=
             (longlong)*(int *)((int)ppuVar32 + in_GS_OFFSET + 0x68) * 0x6e490774;
    if (bVar34) goto code_r0x0043292e;
    if (!bVar33) {
      puStack_18 = (uint *)CONCAT22(puStack_18._2_2_,in_ES);
    }
    apuStack_14[0] = param_2;
    bVar34 = false;
    if (!bVar33) goto code_r0x0043293b;
    if (!bVar35) {
      sVar24 = (short)param_2 + 1;
      out(*puVar31,sVar24);
      out(puVar31[1],sVar24);
      bVar9 = in(sVar24);
      *(byte *)ppuVar32 = bVar9;
      out((byte)*apuStack_14[1],(short)in_stack_00000000);
      *(byte *)((int)param_4 + (int)in_stack_00000000) =
           *(byte *)((int)param_4 + (int)in_stack_00000000) + (char)param_5;
      pbVar15 = (byte *)((int)param_5 + 1 + (int)in_stack_00000000);
      cVar13 = (char)((uint)&stack0x00000000 >> 8);
      *pbVar15 = *pbVar15 + cVar13;
      pbVar15 = (byte *)((int)param_5 + 2 + (int)in_stack_00000000);
      *pbVar15 = *pbVar15 + cVar13;
      pbVar15 = (byte *)((int)param_5 + 3);
      bVar9 = *pbVar15;
      bVar7 = (byte)pbVar15;
      *pbVar15 = *pbVar15 + bVar7;
      *pbVar15 = *pbVar15 + bVar7 + CARRY1(bVar9,bVar7);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    puVar2 = (undefined4 *)segment(in_SS,(short)apuStack_14 + -4);
    *puVar2 = 0x6e490774;
    bVar34 = false;
    puVar30 = puVar31;
    bVar35 = bVar33;
    goto code_r0x0043293f;
  }
code_r0x004328a2:
  puVar1 = (ushort *)((int)(param_3 + 2) + (int)puVar14);
  sVar24 = ((ushort)puVar30 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
  puVar31 = (uint *)((int)puVar30 + -1);
  if (bVar33 || puVar31 == (uint *)0x0) {
    if ((longlong)(int)abStack_8 ==
        (longlong)*(int *)(&stack0x00000060 + (int)puVar31 * 2) * 0x746e4907) {
      puVar16 = puVar30 + 0x19;
      bVar33 = false;
      *puVar16 = *puVar16 | (uint)param_3;
      bVar35 = (POPCOUNT(*puVar16 & 0xff) & 1U) == 0;
      bVar34 = true;
      if (*puVar16 != 0) goto code_r0x00432907;
    }
    else {
      puVar31 = (uint *)((int)puVar30 + -2);
      bVar34 = puVar31 == (uint *)0x0;
      bVar35 = (POPCOUNT((uint)puVar31 & 0xff) & 1U) == 0;
    }
    goto code_r0x004328bf;
  }
  if (!bVar33) {
    *(byte *)puVar14 = (byte)*puVar14 + (char)puVar14 + bVar33;
    goto code_r0x00432970;
  }
  if ((POPCOUNT((uint)puVar31 & 0xff) & 1U) != 0) {
    unaff_EBP = (uint *)((int)unaff_EBP + 1);
code_r0x00432907:
    unaff_EBP = (uint *)((int)unaff_EBP + 1);
    if (bVar33 || unaff_EBP == (uint *)0x0) goto code_r0x00432970;
    out(*(byte *)puVar31,(short)param_2);
    puVar16 = puVar14;
    goto code_r0x0043290c;
  }
code_r0x0043296d:
  *(byte *)((int)puVar14 + (int)param_2) =
       *(byte *)((int)puVar14 + (int)param_2) + (char)((uint)unaff_EBX >> 8);
code_r0x00432970:
  cVar22 = (char)((uint)unaff_EBX >> 8);
  ((byte *)((int)puVar14 + 1))[(int)param_2] = ((byte *)((int)puVar14 + 1))[(int)param_2] + cVar22;
  ((byte *)((int)puVar14 + 2))[(int)param_2] = ((byte *)((int)puVar14 + 2))[(int)param_2] + cVar22;
  ((byte *)((int)puVar14 + 3))[(int)param_2] = ((byte *)((int)puVar14 + 3))[(int)param_2] + cVar22;
  puVar16 = puVar14 + 1;
  bVar9 = (byte)param_3;
  *(byte *)(unaff_EBX + 0x10ca6130) = (byte)unaff_EBX[0x10ca6130] + bVar9;
  uVar17 = *puVar16;
  *(byte *)puVar16 = (byte)*puVar16 + bVar9;
  pbVar15 = (byte *)((int)unaff_EBP + (int)param_3 * 2 + 0x6f);
  *pbVar15 = *pbVar15 + (char)param_2 + CARRY1((byte)uVar17,bVar9);
  if (*pbVar15 == 0) {
    bStack_c = (byte)ppuVar32;
    uStack_b = (undefined1)((uint)ppuVar32 >> 8);
    uStack_a = (undefined2)((uint)ppuVar32 >> 0x10);
    apuStack_14[1] = (uint *)0x456c6565;
code_r0x004329f9:
    *(byte *)((int)puVar16 + (int)param_2) =
         *(byte *)((int)puVar16 + (int)param_2) + (char)((uint)unaff_EBX >> 8);
    pbVar15 = (byte *)((int)puVar16 + 1);
    bVar7 = (byte)pbVar15;
    *pbVar15 = *pbVar15 + bVar7;
    *pbVar15 = *pbVar15 + bVar7;
    bVar9 = *pbVar15;
    *pbVar15 = *pbVar15 + bVar7;
    *pbVar15 = *pbVar15 + bVar7 + CARRY1(bVar9,bVar7);
    puVar14 = (uint *)((uint)pbVar15 | 0x2a);
    unaff_EBX = (uint *)((int)unaff_EBX + 1);
    puVar21 = param_3;
  }
  else {
    *(byte *)puVar16 = (byte)*puVar16 + (char)puVar16;
    *(byte *)puVar16 = (byte)*puVar16 + (char)puVar16;
    *(byte *)puVar16 = (byte)*puVar16 + (char)param_2;
    puVar14 = (uint *)((int)puVar14 + 5);
    *(byte *)(unaff_EBX + 0x10ca8330) = (byte)unaff_EBX[0x10ca8330] + bVar9;
    puVar21 = param_3;
  }
  pbVar27 = (byte *)CONCAT22(uStack_a,in_ES);
  bVar33 = CARRY1((byte)*puVar14,(byte)puVar21);
  *(byte *)puVar14 = (byte)*puVar14 + (byte)puVar21;
  bStack_c = (byte)in_SS;
  uStack_b = (undefined1)((ushort)in_SS >> 8);
  apuStack_14[1] = (uint *)&bStack_c;
  bVar35 = SBORROW4((int)unaff_EBP,1);
  unaff_EBP = (uint *)((int)unaff_EBP + -1);
  bVar36 = (int)unaff_EBP < 0;
  puVar30 = puVar31 + 1;
  out(*puVar31,(short)param_2);
  bVar34 = false;
  if (unaff_EBP == (uint *)0x0) {
    apuStack_14[0] = (uint *)ppuVar32;
    puStack_18 = (uint *)0x556c6565;
    unaff_EBP = (uint *)0x0;
code_r0x00432a1a:
    uStack_a = (undefined2)((uint)pbVar27 >> 0x10);
    uVar19 = SUB42(param_2,0);
    if (bVar35) {
      puVar16 = (uint *)((int)ppuVar32 + 1);
      bVar9 = in(uVar19);
      *(byte *)ppuVar32 = bVar9;
code_r0x00432a54:
      ppuVar32 = &puStack_18;
      uStack_1c = (uint *)&puStack_18;
      puStack_20 = puVar14;
      puVar31 = puStack_20;
      sVar24 = (short)param_2;
      out(*puVar30,sVar24);
      out((byte)puVar30[1],sVar24);
      bVar9 = in(sVar24);
      *(byte *)puVar16 = bVar9;
      puStack_20._0_2_ = SUB42(puVar14,0);
      sVar24 = sVar24 + 1;
      out(*(undefined4 *)((int)puVar30 + 5),sVar24);
      out(*(undefined4 *)((int)puVar30 + 9),sVar24);
      bVar9 = in(sVar24);
      *(byte *)((int)puVar16 + 1) = bVar9;
      unaff_EBX = (uint *)CONCAT22(uStack_a,CONCAT11(uStack_b,bStack_c));
      pcVar26 = (char *)CONCAT22(uStack_6,CONCAT11(abStack_8[1],abStack_8[0]));
      out((byte)*puStack_18,CONCAT11(abStack_8[1],abStack_8[0]));
      (&stack0x00000000)[(int)pcVar26] = (&stack0x00000000)[(int)pcVar26] + cVar13;
      puVar14 = (uint *)((int)in_stack_00000000 + 1);
      *(byte *)puVar14 = *(byte *)puVar14 + bStack_c;
      puVar21 = (uint *)&stack0x00000001;
      bVar7 = (byte)puVar14;
      *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
      *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
      bVar9 = *(byte *)puVar14;
      *(byte *)puVar14 = *(byte *)puVar14 + bVar7;
      *(byte *)puVar14 = *(byte *)puVar14 + bVar7 + CARRY1(bVar9,bVar7);
      *pcVar26 = *pcVar26 + -0x43;
      bVar34 = CARRY1(*(byte *)puVar14,(byte)puVar21);
      *(byte *)puVar14 = *(byte *)puVar14 + (byte)puVar21;
      pbVar15 = (byte *)((int)unaff_EBX + (int)puVar14 * 2 + 0x6f);
      bVar9 = abStack_8[0] + *pbVar15;
      bVar33 = CARRY1(abStack_8[0],*pbVar15) || CARRY1(bVar9,bVar34);
      bVar35 = SCARRY1(abStack_8[0],*pbVar15) != SCARRY1(bVar9,bVar34);
      cVar22 = bVar9 + bVar34;
      param_2 = (uint *)CONCAT31((int3)((uint)pcVar26 >> 8),cVar22);
      bVar36 = cVar22 < '\0';
      bVar34 = cVar22 == '\0';
      puVar30 = (uint *)((int)puStack_18 + 2);
      out(*(byte *)((int)puStack_18 + 1),(short)param_2);
      unaff_EBP = apuStack_14[0];
      in_ES = puStack_20._0_2_;
      puStack_20 = puVar31;
      puStack_18 = puVar14;
      goto code_r0x00432a86;
    }
    puVar6 = puVar30 + 1;
    out(*puVar30,uVar19);
    bVar35 = SCARRY4((int)unaff_EBP,1);
    unaff_EBP = (uint *)((int)unaff_EBP + 1);
    bVar36 = (int)unaff_EBP < 0;
    bVar34 = unaff_EBP == (uint *)0x0;
    puVar16 = (uint *)ppuVar32;
    bVar9 = bStack_c;
    uVar10 = uStack_b;
    if (!bVar33 && !bVar34) {
      puVar31 = (uint *)((int)puVar30 + 5);
      out((byte)*puVar6,uVar19);
      bVar33 = 0xf7 < (byte)puVar14;
      puVar14 = (uint *)CONCAT31((int3)((uint)puVar14 >> 8),(byte)puVar14 + 8);
      puStack_24 = (uint *)CONCAT22(puStack_24._2_2_,(short)pbVar27);
code_r0x00432a28:
      uStack_a = (undefined2)((uint)pbVar27 >> 0x10);
      puVar30 = (uint *)((int)puVar31 + 1);
      out((byte)*puVar31,(short)param_2);
      if (!bVar33) {
        puStack_20 = (uint *)&puStack_28;
        puVar16 = (uint *)((int)puVar16 + -1);
        goto code_r0x00432a31;
      }
      bVar33 = CARRY1(bRam66696853,(byte)puVar14);
      bRam66696853 = bRam66696853 + (byte)puVar14;
      bVar34 = bRam66696853 == 0;
      puStack_28 = unaff_EBX;
      if (!bVar34) goto code_r0x00432a3e;
      goto code_r0x00432a49;
    }
joined_r0x00432a87:
    bStack_c = bVar9;
    uStack_b = uVar10;
    if (!bVar36) {
      uStack_a = (undefined2)((uint)pbVar27 >> 0x10);
      puStack_18 = puVar14;
      uVar19 = SUB42(param_2,0);
      out(*puVar6,uVar19);
      if (bVar35) goto code_r0x00432b03;
      if (bVar33 || bVar34) {
        *(byte *)((int)puVar6 + 0x5c004331) = *(byte *)((int)puVar6 + 0x5c004331) + (char)puVar21;
        *puVar14 = (uint)(*puVar14 + (int)puVar14);
        uVar10 = in(0xdc);
        pbVar15 = (byte *)(CONCAT22((short)((uint)puVar14 >> 0x10),
                                    CONCAT11((char)((uint)puVar14 >> 8) + (char)unaff_EBX +
                                             (char)puVar21 + '\x01',uVar10)) + 1);
        bVar9 = *pbVar15;
        bVar7 = (byte)((uint)unaff_EBX >> 8);
        *pbVar15 = *pbVar15 + bVar7;
        puVar21 = (uint *)((int)puVar21 + 2);
        pcVar26 = (char *)(CONCAT22((short)((uint)pbVar15 >> 0x10),
                                    CONCAT11((char)((uint)pbVar15 >> 8) + (char)param_2,
                                             -CARRY1(bVar9,bVar7))) + 1);
        *pcVar26 = *pcVar26 + bVar7;
        *(byte *)unaff_EBX = (byte)*unaff_EBX + 0x10;
        pbVar15 = (byte *)((int)&puStack_18 + (int)(puVar6 + 1));
        *pbVar15 = *pbVar15 + (char)((uint)puVar21 >> 8);
        pbVar27 = (byte *)((uint)pbVar27 & 0xffff);
        puVar14 = (uint *)(((uint)pcVar26 ^ 0x40) + 1);
        goto code_r0x00432b1f;
      }
      out((byte)puVar6[1],uVar19);
      bVar33 = CARRY4((uint)puVar21,*puVar14);
      puVar21 = (uint *)((int)puVar21 + *puVar14);
      uVar17 = (uint)uStack_1c >> 0x10;
      uStack_1c = (uint *)CONCAT22((short)uVar17,(short)pbVar27);
      puVar30 = (uint *)((int)puVar6 + 6);
      out(*(byte *)((int)puVar6 + 5),uVar19);
      if (bVar33) {
        bVar9 = (byte)*puVar14 + (byte)puVar21;
        bVar33 = CARRY1((byte)*puVar14,(byte)puVar21) || 0xfe < bVar9;
        *(byte *)puVar14 = bVar9 + 1;
        puStack_18 = unaff_EBX;
      }
      else {
        puVar16 = (uint *)((int)puVar16 + -1);
        puVar1 = (ushort *)((int)(puVar14 + 2) + (int)param_2);
        sVar24 = ((ushort)puVar30 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar24) * sVar24;
        bVar33 = false;
        puStack_18 = (uint *)&puStack_18;
      }
      goto code_r0x00432aa8;
    }
  }
  else {
code_r0x00432a86:
    pbVar27 = (byte *)CONCAT22(uStack_a,in_ES);
    if (!bVar34) {
      bVar34 = false;
      puVar6 = puVar30;
      puVar16 = (uint *)ppuVar32;
      bVar9 = bStack_c;
      uVar10 = uStack_b;
      goto joined_r0x00432a87;
    }
    cVar13 = (char)puVar14;
    *(byte *)puVar14 = (byte)*puVar14 + cVar13;
    *(byte *)puVar14 = (byte)*puVar14 + cVar13;
    *(byte *)puVar14 = (byte)*puVar14 + cVar13;
    puVar14 = (uint *)((int)puVar14 - *unaff_EBX);
  }
  *(byte *)puVar14 = (byte)*puVar14 + (char)puVar14;
code_r0x00432b03:
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


