
/* ==== FUN_00415b51 @ 00415b51 ==== 
 * signature: undefined __register FUN_00415b51(undefined4 param_1, undefined * * param_2, int param_3, undefined * * param_4, undefined * * param_5, undefined * * param_6, undefined * * param_7, char * param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12)
 * body: 00415b51-00415b53
 */

/* WARNING: Instruction at (ram,0x00415e90) overlaps instruction at (ram,0x00415e8f)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00415cad) */

void FUN_00415b51(undefined4 param_1,undefined **param_2,int param_3,undefined **param_4,
                 undefined **param_5,undefined **param_6,undefined **param_7,char *param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  short sVar9;
  undefined3 uVar16;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  undefined ***pppuVar15;
  char cVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  char *extraout_ECX;
  char cVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  int extraout_EDX;
  undefined **extraout_EDX_00;
  char cVar24;
  byte bVar25;
  char *unaff_EBX;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  char *pcVar26;
  char *pcVar27;
  byte *unaff_EDI;
  byte *pbVar28;
  undefined2 in_CS;
  undefined2 in_DS;
  undefined1 uVar29;
  bool bVar30;
  byte in_AF;
  undefined1 uVar31;
  bool bVar32;
  char cVar33;
  byte in_TF;
  byte in_IF;
  byte bVar34;
  char cVar35;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined **in_stack_00000000;
  char *pcStack_28;
  char *pcStack_24;
  undefined1 *puStack_20;
  char *pcStack_18;
  undefined **ppuStack_14;
  char *pcStack_10;
  char *pcStack_c;
  
  cVar7 = cRam0000415b;
  bVar34 = 0;
  uVar16 = (undefined3)((uint)param_1 >> 8);
  pcVar11 = (char *)CONCAT31(uVar16,cRam0000415b);
  *pcVar11 = *pcVar11 + cRam0000415b;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  *pcVar11 = *pcVar11 + cVar7;
  pcVar12 = (char *)((int)unaff_EBX * 3 + 0x40041);
  *pcVar12 = *pcVar12 + (char)((uint)unaff_EBX >> 8);
  *pcVar11 = *pcVar11 + cVar7;
  iVar10 = CONCAT31(uVar16,0x10) + 1;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 * '\x02') + 1;
  cVar17 = (char)param_3;
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                    CONCAT11((char)((uint)iVar10 >> 8) + cVar17,(char)iVar10)) + 1;
  cVar21 = (char)param_2;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar21) + 1;
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                    CONCAT11((char)((uint)iVar10 >> 8) + cVar21,(char)iVar10)) + 1;
  pcVar11 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar17) + 1);
  *pcVar11 = *pcVar11 + cVar21;
  cVar7 = (char)((uint)param_3 >> 8);
  (&stack0x00000000)[unaff_ESI] = (&stack0x00000000)[unaff_ESI] + cVar7;
  pcVar12 = (char *)(((uint)pcVar11 ^ 0x40) + 0x35);
  *pcVar12 = *pcVar12 + cVar7;
  iVar10 = ((uint)pcVar11 ^ 0x40) + 2;
  pcVar12 = (char *)(unaff_ESI + -0x692fffbf + (int)param_2 * 4);
  cVar7 = (char)iVar10;
  *pcVar12 = *pcVar12 + cVar7;
  pcVar26 = (char *)CONCAT31((int3)((uint)iVar10 >> 8),cVar7 + (char)((uint)(param_3 + 1) >> 8));
  *(char *)(unaff_ESI + 0x2b) = *(char *)(unaff_ESI + 0x2b) + cVar21;
  *(char *)(unaff_ESI + 0x2c) = *(char *)(unaff_ESI + 0x2c) + cVar21;
  sVar9 = (short)unaff_ESI + 2;
  *(char *)(unaff_ESI + 0xc004199) = *(char *)(unaff_ESI + 0xc004199) + cVar17 + '\x02';
  pcVar11 = (char *)(param_3 + 3);
  bVar19 = (byte)sVar9;
  uVar29 = CARRY1(*unaff_EDI,bVar19);
  *unaff_EDI = *unaff_EDI + bVar19;
  uVar31 = true;
  bVar19 = (byte)param_5;
  pcVar12 = (char *)(int)sVar9;
  pcVar14 = unaff_EBX;
  if (*unaff_EDI == 0) goto code_r0x00415c33;
  uVar2 = in((short)param_6);
  *(undefined4 *)unaff_EBX = uVar2;
  pcVar12 = (char *)((int)param_7 + (int)param_8 * 2);
  *pcVar12 = *pcVar12 + bVar19 + uVar29;
  cVar7 = (char)param_8;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  *param_8 = *param_8 + cVar7;
  uVar16 = (undefined3)((uint)param_8 >> 8);
  cVar7 = cVar7 + -0x5c;
  pcVar12 = (char *)CONCAT31(uVar16,cVar7);
  cVar17 = (char)((int)param_7 + 1);
  *pcVar12 = *pcVar12 + cVar17;
  *pcVar12 = *pcVar12 + cVar7;
  pcVar12 = (char *)((int)param_5 * 3 + 0x41);
  cVar21 = (char)param_6;
  *pcVar12 = *pcVar12 + cVar21;
  iVar10 = CONCAT31(uVar16,cVar7 * '\x02') + 1;
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                    CONCAT11((char)((uint)iVar10 >> 8) + cVar17,(char)iVar10)) + 1;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar21) + 1;
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                    CONCAT11((char)((uint)iVar10 >> 8) + cVar21,(char)iVar10)) + 1;
  pcVar11 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar17) + 1);
  *pcVar11 = *pcVar11 + cVar21;
  cVar7 = (char)((uint)((int)param_7 + 1) >> 8);
  *(char *)((int)&stack0x00000000 * 2 + 0x18) = *(char *)((int)&stack0x00000000 * 2 + 0x18) + cVar7;
  pcVar12 = (char *)(((uint)pcVar11 ^ 0x40) + 0x35);
  *pcVar12 = *pcVar12 + cVar7;
  iVar10 = ((uint)pcVar11 ^ 0x40) + 2;
  (&stack0x9ac80041)[(int)param_6 * 4] = (&stack0x9ac80041)[(int)param_6 * 4] + (char)iVar10;
  iVar20 = (int)param_7 + 2;
  param_8 = (char *)CONCAT22(param_8._2_2_,in_CS);
  in_CS = 0x41;
  param_7 = &PTR_FUN_00415c20;
  iVar10 = func_0x9a7c0041(CONCAT22((short)((uint)iVar10 >> 0x10),
                                    CONCAT11((char)((uint)iVar10 >> 8) + bVar19,(char)iVar10)),
                           param_6,iVar20);
  *(undefined2 *)(extraout_EDX + -0x6877ffbf) = in_DS;
  pbVar28 = (byte *)(extraout_EDX + 0x540d0041 + (int)param_5 * 4);
  uVar29 = CARRY1(*pbVar28,bVar19);
  *pbVar28 = *pbVar28 + bVar19;
  uVar31 = iVar10 == 1;
  pcVar11 = pcStack_10;
  while( true ) {
    pcVar26 = pcStack_24 + (uint)bVar34 * -2 + 1;
    out(*pcStack_24,(short)ppuStack_14);
    unaff_EDI = (byte *)(pcStack_28 + (uint)bVar34 * -2 + 1);
    cVar7 = in((short)ppuStack_14);
    *pcStack_28 = cVar7;
    pcVar12 = pcStack_c;
    param_2 = ppuStack_14;
    pcVar14 = pcStack_18;
    unaff_EBP = puStack_20;
code_r0x00415c33:
    cVar24 = (char)param_4;
    uVar22 = SUB42(param_4,0);
    cVar17 = (char)in_stack_00000000;
    cVar21 = (char)((uint)in_stack_00000000 >> 8);
    cVar7 = (char)pcVar14;
    uVar6 = (uint)pcVar14 >> 8;
    if ((bool)uVar31) break;
    uVar2 = in((short)param_5);
    *(undefined4 *)pcVar14 = uVar2;
    *(char *)((int)param_6 + (int)param_7 * 2) = cVar24;
    cVar33 = (char)param_7;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    *(char *)param_7 = *(char *)param_7 + cVar33;
    pcStack_28 = pcVar14 + (uint)bVar34 * -8 + 4 + (uint)bVar34 * -2 + 1;
    pcStack_24 = unaff_EBX + (uint)bVar34 * -2 + 1;
    pcVar14[(uint)bVar34 * -8 + 4] = *unaff_EBX;
    *(char *)param_7 = *(char *)param_7 + (char)param_6 + '\x01';
    *(char *)param_7 = *(char *)param_7 + cVar33;
    pcStack_18 = *(char **)param_8;
    iVar10 = CONCAT31((int3)(CONCAT22((short)((uint)param_7 >> 0x10),
                                      CONCAT11((char)((uint)param_7 >> 8) + cVar33,cVar33)) >> 8),
                      cVar33 * '\x02') + 1;
    cVar33 = (char)((int)param_6 + 2);
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + cVar33,(char)iVar10)) + 1;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + bVar19) + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + bVar19,(char)iVar10)) + 1;
    pcVar12 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar33) + 1);
    *pcVar12 = *pcVar12 + bVar19;
    (param_8 + 4)[(int)pcStack_24] =
         (param_8 + 4)[(int)pcStack_24] + (char)((uint)((int)param_6 + 2) >> 8);
    bVar8 = ((byte)pcVar12 ^ 0x40) + 1;
    bVar25 = (byte)pcStack_18;
    param_8[(int)pcStack_18 * 4 + -0x697bffbb] = param_8[(int)pcStack_18 * 4 + -0x697bffbb] + bVar25
    ;
    bVar18 = (char)param_6 + 3;
    uVar29 = CARRY1(bVar8,bVar18);
    cVar35 = SCARRY1(bVar8,bVar18);
    cVar33 = (char)(bVar8 + bVar18) < '\0';
    uVar31 = (byte)(bVar8 + bVar18) == '\0';
    *(undefined2 *)param_8 = in_CS;
    in_CS = 0x41;
    param_6 = &PTR_FUN_00415c94;
    pcStack_c = (char *)func_0x9adc0041();
    pcVar11 = extraout_ECX;
    ppuStack_14 = extraout_EDX_00;
    puStack_20 = (undefined1 *)register0x00000010;
    if (cVar35 == cVar33) {
      pcVar12 = (char *)((int)extraout_EDX_00 + (int)pcStack_18 * 4 + -0x6877ffbf);
      *pcVar12 = *pcVar12 + (char)extraout_ECX + '\x01';
      pcVar12 = (char *)((int)extraout_EDX_00 + (int)pcStack_18 * 4 + 0x540b0041);
      *pcVar12 = *pcVar12 + bVar25;
      pcVar26 = pcStack_24 + 1;
      uVar2 = in((short)extraout_EDX_00);
      *(undefined4 *)pcStack_28 = uVar2;
      cVar33 = (char)pcStack_c;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + cVar33;
      *pcStack_c = *pcStack_c + bVar25;
      cVar35 = (char)extraout_EDX_00;
      *pcStack_c = *pcStack_c + cVar35;
      *pcStack_c = *pcStack_c + cVar33;
      pcVar12 = (char *)((int)pcStack_18 * 3 + 0x41);
      *pcVar12 = *pcVar12 + cVar35;
      iVar10 = CONCAT31((int3)((uint)pcStack_c >> 8),cVar33 * '\x02') + 1;
      cVar33 = (char)(extraout_ECX + 4);
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + cVar33,(char)iVar10)) + 1;
      iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar35) + 1;
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + cVar35,(char)iVar10)) + 1;
      pcVar11 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar33) + 1);
      *pcVar11 = *pcVar11 + cVar35;
      cVar33 = (char)((uint)(extraout_ECX + 4) >> 8);
      *(char *)((int)(param_7 + 1) + (int)pcVar26) =
           *(char *)((int)(param_7 + 1) + (int)pcVar26) + cVar33;
      pcVar12 = (char *)(((uint)pcVar11 ^ 0x40) + 0x35);
      *pcVar12 = *pcVar12 + cVar33;
      iVar10 = ((uint)pcVar11 ^ 0x40) + 2;
      cVar33 = (char)iVar10;
      pcStack_24[(int)extraout_EDX_00 * 4 + -0x692fffbe] =
           pcStack_24[(int)extraout_EDX_00 * 4 + -0x692fffbe] + cVar33;
      pcVar27 = (char *)CONCAT31((int3)((uint)iVar10 >> 8),
                                 cVar33 + (char)((uint)(extraout_ECX + 5) >> 8));
      bVar34 = (byte)pcVar26;
      cVar33 = bVar34 + bVar25;
      iVar10 = CONCAT31((int3)((uint)pcVar26 >> 8),cVar33);
      *param_7 = (undefined *)
                 ((uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar34,bVar25) * 0x800 |
                  (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                  (uint)(cVar33 < '\0') * 0x80 | (uint)(cVar33 == '\0') * 0x40 |
                  (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar33) & 1U) == 0) * 4 |
                  (uint)CARRY1(bVar34,bVar25) | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                 (uint)(in_AC & 1) * 0x40000);
      pcVar12 = (char *)(iVar10 + 0x2b);
      *pcVar12 = *pcVar12 + cVar35;
      pcVar12 = (char *)(iVar10 + 1);
      *pcVar12 = *pcVar12 + cVar35;
      bVar34 = ((uint)*param_7 & 0x400) != 0;
      pcVar12[(int)pcStack_18 * 4] = pcVar12[(int)pcStack_18 * 4] + (char)extraout_ECX + '\b';
      pcVar11 = extraout_ECX + 9;
      *pcStack_18 = *pcStack_18 + cVar35;
      *param_7 = (undefined *)(param_7 + 1);
      pcVar26 = pcStack_18 + 1;
      param_2 = extraout_EDX_00;
      if (pcVar26 != (char *)0x0) {
        pcVar12 = (char *)((uint)pcVar12 | 0x98);
      }
code_r0x00415d8e:
      pcVar12[(int)pcVar26 * 4] = pcVar12[(int)pcVar26 * 4] + (char)pcVar11 + '\x01';
      pcVar27[(int)pcVar26 * 4] = pcVar27[(int)pcVar26 * 4] + (char)pcVar12;
      pcVar11 = pcVar11 + 3;
      bVar30 = CARRY1(bRam6d654d54,(byte)pcVar11);
      bRam6d654d54 = bRam6d654d54 + (byte)pcVar11;
      bVar32 = bRam6d654d54 == 0;
      pcVar26 = pcVar27 + (uint)bVar34 * -8 + 4;
      out(*(undefined4 *)pcVar27,(short)param_2);
      pcVar27 = pcVar12;
      if (!bVar30) {
code_r0x00415da1:
        pcVar27 = pcVar12;
        if (!bVar32) {
          uVar2 = in(uVar22);
          *(undefined4 *)pcStack_10 = uVar2;
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
code_r0x00415e15:
        *pcVar11 = *pcVar11 + (char)pcVar27;
        *pcVar27 = *pcVar27 + (char)pcVar27;
      }
      (pcVar27 + 0x40040)[(int)param_2] = (pcVar27 + 0x40040)[(int)param_2] + (char)param_2;
      *pcVar27 = *pcVar27 + (char)pcVar27;
      lVar4 = (longlong)*(int *)(pcVar26 + 0x67) * 0x65727453;
      bVar32 = (int)lVar4 != lVar4;
      pppuVar15 = &param_7;
      pbVar28 = (byte *)(pcStack_10 + (uint)bVar34 * -8 + 4);
      uVar2 = in(uVar22);
      *(undefined4 *)pcStack_10 = uVar2;
      if (bVar32 == (int)((uint)pcVar27 | 0x72745354) < 0) {
        cVar33 = (char)param_6;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)((int)param_6 + 0x1800415e) = *(char *)((int)param_6 + 0x1800415e) + cVar17;
        *(char *)param_6 = *(char *)param_6 + cVar33;
        *(char *)(param_6 + -0xfffefa9) =
             *(char *)(param_6 + -0xfffefa9) + (char)((uint)param_4 >> 8);
        iVar10 = (int)param_6 + 1;
        cVar33 = (char)((int)param_5 + 1);
        iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                          CONCAT11((char)((uint)iVar10 >> 8) + cVar33,(char)iVar10)) + 1;
        iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar24) + 1;
        iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                          CONCAT11((char)((uint)iVar10 >> 8) + cVar24,(char)iVar10)) + 1;
        pcVar12 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar33) + 1);
        *pcVar12 = *pcVar12 + cVar24;
        *(char *)((int)&param_7 + (int)pcVar14) =
             *(char *)((int)&param_7 + (int)pcVar14) + (char)((uint)((int)param_5 + 1) >> 8);
        uVar13 = ((uint)pcVar12 ^ 0x40) + 1;
        cVar33 = (char)uVar13;
        *(char *)((int)param_5 + 0x42) = *(char *)((int)param_5 + 0x42) + cVar33;
        pcVar14[(int)param_4 * 4 + -0x692fffbf] = pcVar14[(int)param_4 * 4 + -0x692fffbf] + cVar33;
        pcVar14 = (char *)(uVar13 & 0xffffff00);
        param_6 = (undefined **)CONCAT31((int3)uVar6,cVar7 + cVar17);
        *(char *)((int)param_5 + 0x45) = *(char *)((int)param_5 + 0x45) + cVar21;
        *(char *)param_6 = *(char *)param_6 + cVar24;
        param_5 = (undefined **)((int)param_5 + 5);
        *(char *)(param_6 + (int)in_stack_00000000) =
             *(char *)(param_6 + (int)in_stack_00000000) + (char)param_5;
      }
      else {
        unaff_EBX[-0x67f3ffbf] = unaff_EBX[-0x67f3ffbf] + cVar17 + bVar32;
      }
      bVar19 = (char)param_5 + 1;
      bVar34 = *pbVar28;
      *pbVar28 = *pbVar28 + bVar19;
      if (CARRY1(bVar34,bVar19)) {
        if (*pbVar28 == 0) {
          puVar1 = (ushort *)(unaff_EBX + 0x53);
          sVar9 = -(*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar9) * sVar9;
          if (0 >= sVar9) {
            puVar3 = (undefined *)in((short)param_10);
            *param_4 = puVar3;
            pcVar5 = (code *)swi(3);
            param_6 = (undefined **)&param_7;
            (*pcVar5)(param_12,param_10,param_11);
            return;
          }
          in(uVar22);
          ppuStack_14._1_3_ = (undefined3)((uint)pcVar14 >> 8);
          pcStack_10._0_1_ = SUB41(unaff_EBX,0);
                    /* WARNING: Could not recover jumptable at 0x00415f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          param_6 = (undefined **)&param_7;
          (**(code **)(*(int *)CONCAT13(pcStack_10._0_1_,ppuStack_14._1_3_) + 0x28))();
          return;
        }
        pppuVar15 = (undefined ***)((uint)param_6 & 0xffffff04);
      }
      else {
        in(uVar22);
      }
                    /* WARNING: Could not recover jumptable at 0x00415f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      param_6 = (undefined **)&param_7;
      (**(code **)((int)*pppuVar15 + 0x24))();
      return;
    }
  }
  uVar23 = SUB42(param_2,0);
  uVar2 = in(uVar23);
  *(undefined4 *)unaff_EDI = uVar2;
  bVar32 = unaff_EBP == (undefined1 *)0x1;
  pbVar28 = unaff_EDI + (uint)bVar34 * -8 + 4 + (uint)bVar34 * -8 + 4;
  uVar2 = in(uVar23);
  *(undefined4 *)(unaff_EDI + (uint)bVar34 * -8 + 4) = uVar2;
  pcVar27 = pcVar26 + (uint)bVar34 * -8 + 4;
  out(*(undefined4 *)pcVar26,uVar23);
  pcStack_10 = pcVar14;
  if (!(bool)uVar29) {
    if (bVar32) {
      uVar2 = in(uVar23);
      *(undefined4 *)pbVar28 = uVar2;
      pcVar26 = pcVar14;
    }
    else {
      uVar2 = in((short)in_stack_00000000);
      *(undefined4 *)pcVar14 = uVar2;
      if ((int)(unaff_EBP + -1) < 0) {
        *(char *)param_5 = *(char *)param_5 + cVar17;
      }
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(undefined1 *)((int)param_5 + 0x1400415d) = *(undefined1 *)((int)param_5 + 0x1400415d);
      *(byte *)param_5 = *(char *)param_5 + bVar19;
      *(char *)(param_5 + -0xfffefa9) = *(char *)(param_5 + -0xfffefa9) + cVar21;
      iVar10 = (int)param_5 + 1;
      cVar33 = (char)((int)param_4 + 1);
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + cVar33,(char)iVar10)) + 1;
      iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar17) + 1;
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + cVar17,(char)iVar10)) + 1;
      pcVar12 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar33) + 1);
      *pcVar12 = *pcVar12 + cVar17;
      *(char *)((int)&param_6 + (int)pcVar14) =
           *(char *)((int)&param_6 + (int)pcVar14) + (char)((uint)((int)param_4 + 1) >> 8);
      iVar10 = ((uint)pcVar12 ^ 0x40) + 1;
      pcVar12 = (char *)((int)&stack0x00000000 * 4 + -0x697bffbf);
      *pcVar12 = *pcVar12 + cVar21;
      pcVar27 = (char *)CONCAT31((int3)((uint)iVar10 >> 8),
                                 (char)iVar10 + (char)((uint)((int)param_4 + 3) >> 8));
      uVar13 = (uint)(((uint)param_6 & 0x400) != 0);
      param_6 = (undefined **)
                ((uint)(((uint)param_6 & 0x4000) != 0) * 0x4000 | uVar13 * 0x400 |
                 (uint)(((uint)param_6 & 0x200) != 0) * 0x200 |
                 (uint)(((uint)param_6 & 0x100) != 0) * 0x100 | (uint)(cVar7 < '\0') * 0x80 |
                 (uint)(cVar7 == '\0') * 0x40 | (uint)(((uint)param_6 & 0x10) != 0) * 0x10 |
                 (uint)((POPCOUNT(cVar7) & 1U) == 0) * 4 |
                 (uint)(((uint)param_6 & 0x200000) != 0) * 0x200000 |
                (uint)(((uint)param_6 & 0x40000) != 0) * 0x40000);
      pcVar11 = (char *)((int)param_4 + 5);
      pcVar14[0x1000419e] = pcVar14[0x1000419e] + cVar17;
      bVar34 = uVar13 != 0;
      pcVar12 = pcVar14;
      param_2 = in_stack_00000000;
      pcVar26 = (char *)register0x00000010;
    }
    goto code_r0x00415d8e;
  }
  pcVar26 = pcVar27;
  if ((int)(unaff_EBP + -1) < 0) goto code_r0x00415da1;
  pcVar26 = (char *)CONCAT31((int3)((uint)pcVar12 >> 8),
                             (char)pcVar12 + (char)((uint)(pcVar11 + 1) >> 8));
  cVar33 = (char)((uint)pcVar27 >> 8);
  pbVar28[(int)pcVar14 * 4] = pbVar28[(int)pcVar14 * 4] + cVar33;
  pbVar28[(int)pcVar14 * 4 + 0x41] = pbVar28[(int)pcVar14 * 4 + 0x41] + cVar33;
  pbVar28[(int)pcVar14 * 4 + -0x67f3ffbf] = pbVar28[(int)pcVar14 * 4 + -0x67f3ffbf] + cVar7;
  pcVar11 = pcVar11 + 4;
  *pcVar26 = *pcVar26 + (char)pcVar11;
  *pcVar27 = *pcVar27 + (char)pcVar27;
  *pcVar27 = *pcVar27 + (char)pcVar27;
  goto code_r0x00415e15;
}


