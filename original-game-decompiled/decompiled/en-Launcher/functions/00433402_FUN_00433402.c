
/* ==== FUN_00433402 @ 00433402 ==== 
 * signature: undefined __register FUN_00433402(undefined1 * param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8, char * param_9, byte * param_10, byte * param_11, undefined4 * param_12, int param_13, int param_14, char * param_15, char * param_16, char * param_17, char * param_18)
 * body: 00433402-00433403
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00433590) overlaps instruction at (ram,0x0043358f)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00433402(undefined1 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,char *param_9,byte *param_10,byte *param_11,
                 undefined4 *param_12,int param_13,int param_14,char *param_15,char *param_16,
                 char *param_17,char *param_18)

{
  uint uVar1;
  byte *pbVar2;
  code *pcVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  byte bVar16;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char cVar17;
  byte *pbVar14;
  char *pcVar15;
  char cVar18;
  int iVar19;
  char cVar21;
  undefined2 uVar20;
  uint *unaff_EBX;
  uint *puVar22;
  int unaff_EBP;
  byte *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined1 *puVar23;
  undefined2 in_ES;
  byte *in_stack_00000000;
  int iStack_43b7;
  int iStack_43af;
  int iStack_43a7;
  int iStack_43a3;
  int iStack_439f;
  char *pcStack_439b;
  char acStack_4397 [17299];
  undefined1 *puStack_4;
  
  puStack_4 = param_1;
  pcVar12 = (char *)((uint)param_1 ^ 0x43);
  do {
    cVar5 = (char)pcVar12;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    pcVar12 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)pcVar12 >> 0x10),
                                                CONCAT11((char)((uint)pcVar12 >> 8) +
                                                         (char)((uint)unaff_EBX >> 8),cVar5)) >> 8),
                                cVar5) ^ 0x43);
    cVar5 = (char)pcVar12;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    *pcVar12 = *pcVar12 + cVar5;
    iVar19 = param_3;
    do {
      puVar23 = unaff_EDI;
      puVar22 = unaff_EBX;
      cVar5 = (char)((uint)pcVar12 >> 8);
      pcVar11 = (char *)(iVar19 + (CONCAT31((int3)((uint)pcVar12 >> 8),
                                            ((char)pcVar12 + cVar5 ^ 0x43U) +
                                            (char)((uint)iVar19 >> 8)) ^ 0x43));
      *pcVar11 = *pcVar11 + cVar5;
      uVar4 = in(0xdc);
      pbVar10 = (byte *)(CONCAT22((short)((uint)pcVar12 >> 0x10),
                                  CONCAT11(cVar5 + (char)iVar19 + '\x01',uVar4)) + 1);
      bVar16 = *pbVar10;
      bVar8 = (byte)((uint)puVar22 >> 8);
      *pbVar10 = *pbVar10 + bVar8;
      cVar5 = (char)param_2;
      pcVar11 = (char *)(CONCAT22((short)((uint)pbVar10 >> 0x10),
                                  CONCAT11((char)((uint)pbVar10 >> 8) + cVar5,-CARRY1(bVar16,bVar8))
                                 ) + 1);
      *pcVar11 = *pcVar11 + bVar8;
      *(char *)puVar22 = (char)*puVar22 + '\x10';
      *(byte *)((int)&puStack_4 + (int)unaff_ESI) =
           *(byte *)((int)&puStack_4 + (int)unaff_ESI) + (char)((uint)(iVar19 + 2) >> 8);
      pcVar12 = (char *)(((uint)pcVar11 ^ 0x40) + 1);
      *(char *)(unaff_EBP + -0x72e7ffbd) = *(char *)(unaff_EBP + -0x72e7ffbd) + (char)(iVar19 + 2);
      unaff_EBX = (uint *)((int)puVar22 + 1);
      *pcVar12 = *pcVar12 + cVar5;
      uVar13 = *unaff_EBX;
      *unaff_EBX = (uint)(FUN_00417fb4 + *unaff_EBX);
      uVar1 = *unaff_EBX;
      param_3 = iVar19 + 1;
      if (param_3 == 0 || uVar1 == 0) {
        *pcVar12 = *pcVar12 + cVar5;
        unaff_EBX = (uint *)(param_6 + 1);
        param_3 = param_8;
        unaff_ESI = in_stack_00000000;
        puVar23 = puStack_4;
code_r0x00433463:
        cVar21 = (char)((uint)unaff_EBX >> 8);
        param_9[0x43] = param_9[0x43] + cVar21;
        cVar9 = (char)unaff_EBX;
        *param_9 = *param_9 + cVar9;
        cVar5 = in(0xd9);
        pcVar12 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)param_9 >> 0x10),
                                                   CONCAT11((char)((uint)param_9 >> 8) + cVar21 +
                                                            cVar9,cVar5)) >> 8),cVar5 + -0x23);
        iVar19 = param_3 + 2;
        cVar21 = (char)((uint)param_7 >> 8);
        *pcVar12 = *pcVar12 + cVar21;
        uVar13 = in(0x43);
        pcVar12 = (char *)(uVar13 + 0xa400437b);
        cVar5 = (char)((uint)iVar19 >> 8);
        *pcVar12 = *pcVar12 + cVar5;
        if ((POPCOUNT(*pcVar12) & 1U) == 0) {
          (&stack0x0000005b)[(int)puVar23 * 2] = (&stack0x0000005b)[(int)puVar23 * 2] + cVar21;
          cVar6 = (char)uVar13;
          puVar23[(int)unaff_EBX * 2 + 0x66c80043] =
               puVar23[(int)unaff_EBX * 2 + 0x66c80043] + cVar6;
          *unaff_ESI = *unaff_ESI + cVar5;
          puVar23[param_4 * 2 + 0x43] = puVar23[param_4 * 2 + 0x43] + cVar6;
          cVar18 = (char)iVar19;
          cVar17 = (char)(uVar13 >> 8) + cVar18;
          cVar7 = cVar6 + (char)param_7;
          pcVar11 = (char *)CONCAT31((int3)(CONCAT22((short)(uVar13 >> 0x10),CONCAT11(cVar17,cVar6))
                                           >> 8),cVar7);
          pcVar11[-0x23ffbc72] = pcVar11[-0x23ffbc72] + cVar21;
          *(char *)(param_7 + 0x43) = *(char *)(param_7 + 0x43) + cVar5;
          pcVar11[0x60] = pcVar11[0x60] + cVar18;
          pcVar12 = (char *)((int)unaff_EBX + param_4 * 2 + 0x6b040048);
          *pcVar12 = *pcVar12 + cVar18;
          *pcVar11 = *pcVar11 + cVar9 + '\x06';
          unaff_ESI = param_10 + 1;
          out(*param_10,(short)param_7);
          cVar17 = cVar17 + cVar7;
          uVar13 = (uint)CONCAT11(cVar17,cVar7);
          uVar4 = in((short)param_7);
          *puVar23 = uVar4;
          param_10[(int)(puVar23 + 1) * 2 + -0x709fffbc] =
               param_10[(int)(puVar23 + 1) * 2 + -0x709fffbc] + cVar17;
        }
        pcVar12 = (char *)(iVar19 + (int)unaff_ESI * 2);
        *pcVar12 = *pcVar12 + (char)uVar13;
        pcVar12 = (char *)(param_3 + 0x45 + (int)unaff_ESI * 2);
        *pcVar12 = *pcVar12 + cVar5;
        param_18[0x71] = param_18[0x71] + (char)param_15 + '\x01';
        cVar5 = (char)((uint)param_16 >> 8);
        *(char *)((int)param_12 + 0x43) = *(char *)((int)param_12 + 0x43) + cVar5;
        *param_17 = *param_17 + (char)param_18;
        bVar8 = (byte)param_17;
        *param_11 = *param_11 + bVar8;
        pbVar14 = (byte *)in(0x43);
        bVar16 = *param_11;
        *param_11 = *param_11 + bVar8;
        param_18 = &stack0x00000040;
        pbVar10 = param_11 + 1;
        if (CARRY1(bVar16,bVar8)) {
code_r0x0043354e:
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar20 = SUB42(param_16,0);
        cVar21 = (char)param_16;
        if (SCARRY4((int)param_11,1)) {
          bVar16 = *pbVar14;
          bVar8 = (byte)((uint)(param_15 + 2) >> 8);
          *pbVar14 = *pbVar14 + bVar8;
          cVar9 = -CARRY1(bVar16,bVar8);
          pcVar11 = param_17 + 1;
          param_11[param_13 * 4 + 0x34100044] = param_11[param_13 * 4 + 0x34100044] + cVar9 + '\x01'
          ;
          *(char *)((int)&param_18 + (int)param_12) =
               *(char *)((int)&param_18 + (int)param_12) + (char)((uint)pcVar11 >> 8);
          iVar19 = CONCAT22((short)((uint)pbVar14 >> 0x10),
                            CONCAT11((char)((uint)pbVar14 >> 8) + cVar21,cVar9)) + 3;
          param_17 = (char *)CONCAT31((int3)((uint)iVar19 >> 8),(char)iVar19 + (char)pcVar11);
          out(uVar20,param_17);
          pcVar12 = (char *)((int)param_12 + (int)(param_15 + 3) * 8 + -0x58b3ffbd);
          *pcVar12 = *pcVar12 + cVar5;
          param_15 = param_16;
        }
        else {
          out(*param_12,uVar20);
          pbVar2 = param_11 + 2;
          bVar16 = in(uVar20);
          *pbVar10 = bVar16;
          bVar8 = (byte)pbVar14 ^ 0x43;
          bVar16 = *pbVar2;
          *pbVar2 = *pbVar2 + bVar8;
          pcVar11 = param_16;
          pbVar10 = param_10;
          if (!SCARRY1(bVar16,bVar8)) {
            uVar20 = SUB42(param_15,0);
            out(*(undefined4 *)param_11,uVar20);
            bVar16 = in(uVar20);
            *param_10 = bVar16;
            param_18 = param_17;
            pcVar12 = (char *)((uint)param_17 ^ 0x43);
            pcVar12[0xb00432d] = pcVar12[0xb00432d] + (char)param_14;
            *pcVar12 = *pcVar12 + cVar21;
            out(*(undefined4 *)(param_11 + 4),uVar20);
            out(param_11[8],uVar20);
            if (param_14 + 1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            out(*(undefined4 *)(param_11 + 9),uVar20);
            bVar16 = in(uVar20);
            param_10[1] = bVar16;
            *(char *)(param_14 + 0x433570c1) = *(char *)(param_14 + 0x433570c1) + cVar21;
            cVar5 = (char)pcVar12;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            pcVar12[0x36] = pcVar12[0x36] + (char)(param_14 + 1);
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 + cVar5;
            pcVar11 = (char *)((int)(param_11 + 0xd) * 2);
            *pcVar11 = *pcVar11 + (char)((uint)(param_14 + 2) >> 8);
            pcVar11 = (char *)((int)(param_11 + 0xd) * 2 + 0x43);
            *pcVar11 = *pcVar11 + cVar5;
            param_15[(int)pcVar12] = param_15[(int)pcVar12] + cVar21;
            *pcVar12 = *pcVar12 + cVar5;
            *pcVar12 = *pcVar12 - (char)((uint)param_15 >> 8);
            goto code_r0x0043354e;
          }
        }
        pcVar15 = (char *)CONCAT22((short)((uint)param_17 >> 0x10),CONCAT11(0xde,(char)param_17));
        pbVar10[0x43] = pbVar10[0x43] + (char)pcVar11;
        pcVar12 = (char *)((int)pbVar10 * 3 + -0x731fffbf);
        *pcVar12 = *pcVar12 + (char)((uint)param_15 >> 8);
        *pcVar15 = *pcVar15 + (char)param_15;
        *pcStack_439b = *pcStack_439b + (char)pcStack_439b;
        cVar5 = (char)(iStack_43a7 + 2);
        acStack_4397[0] = acStack_4397[0] + cVar5;
        pcStack_439b[-0xffffffff00000004] = 'C';
        pcStack_439b[-0xffffffff00000003] = '\0';
        pcStack_439b[-0xffffffff00000002] = '\0';
        pcStack_439b[-0xffffffff00000001] = '\0';
        in(0xd9);
        pcVar12 = (char *)(iStack_43b7 + 0x43 + iStack_43af * 8);
        *pcVar12 = *pcVar12 + (char)((uint)(iStack_439f + 2) >> 8);
        uVar4 = in(0xde);
        pcVar12 = (char *)CONCAT31(CONCAT21((short)((uint)acStack_4397 >> 0x10),
                                            (char)((uint)acStack_4397 >> 8) +
                                            (char)((uint)(iStack_43a7 + 2) >> 8) + cVar5),uVar4);
        cVar5 = (char)((uint)iStack_43a3 >> 8);
        *pcVar12 = *pcVar12 + cVar5;
        pcStack_439b[iStack_43a3 * 8 + -0x2b2bffc1] =
             pcStack_439b[iStack_43a3 * 8 + -0x2b2bffc1] + cVar5;
        puVar22 = (uint *)(iStack_43a7 + 4);
        *puVar22 = *puVar22 << 1 | (uint)((int)*puVar22 < 0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (0xffbe804b < uVar13) {
        bVar16 = (byte)((uint)pcVar12 >> 8);
        param_9 = (char *)CONCAT31((int3)((uint)pcVar12 >> 8),(byte)pcVar12 + bVar16);
        *(undefined2 *)unaff_EBX = in_ES;
        *(char *)(iVar19 + 0x44) = *(char *)(iVar19 + 0x44) + bVar16 + CARRY1((byte)pcVar12,bVar16);
        param_7 = param_2;
        param_4 = unaff_EBP;
        goto code_r0x00433463;
      }
      uVar20 = (undefined2)param_2;
      uVar4 = in(uVar20);
      *puVar23 = uVar4;
      iVar19 = param_3;
      unaff_EDI = puVar23 + 1;
    } while (uVar1 == 0);
    pcVar11 = (char *)(((uint)pcVar11 ^ 0x40) + 0xb00432e);
    *pcVar11 = *pcVar11 + (char)puVar22 + '\x02';
    *pcVar12 = *pcVar12 + (char)param_3;
    unaff_EBX = (uint *)((int)puVar22 + 3);
    out(*(undefined4 *)unaff_ESI,uVar20);
    pbVar10 = unaff_ESI + 5;
    out(unaff_ESI[4],uVar20);
    if (unaff_EBX == (uint *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_ESI = unaff_ESI + 9;
    out(*(undefined4 *)pbVar10,uVar20);
    unaff_EDI = puVar23 + 2;
    uVar4 = in(uVar20);
    puVar23[1] = uVar4;
    *(char *)((int)puVar22 + 0x433450c3) = *(char *)((int)puVar22 + 0x433450c3) + (char)param_3;
  } while( true );
}


