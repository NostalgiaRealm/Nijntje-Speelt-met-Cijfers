
/* ==== FUN_0040eb5d @ 0040eb5d ==== 
 * signature: undefined __register FUN_0040eb5d(undefined * param_1, undefined * param_2, undefined * param_3, undefined * param_4, undefined4 param_5, undefined * param_6, undefined * param_7, undefined * param_8, undefined * param_9, undefined * param_10, undefined * param_11, undefined * param_12, undefined * param_13, undefined * param_14, undefined * param_15, undefined * param_16, undefined * param_17, undefined * param_18, undefined * param_19, undefined * param_20, undefined * param_21, undefined * param_22, undefined * param_23, undefined * param_24, undefined * param_25, undefined * param_26, undefined4 param_27, undefined * param_28, undefined * param_29, undefined * param_30, undefined * param_31, undefined * param_32, undefined * param_33, undefined * param_34, undefined * param_35, undefined * param_36, undefined * param_37, undefined * param_38, undefined * param_39, undefined1 * param_40, undefined * param_41, undefined4 param_42, undefined * param_43, undefined * param_44, undefined * param_45, undefined * param_46, undefined * param_47, undefined * param_48, undefined * param_49, undefined4 param_50, undefined * param_51, undefined * param_52, undefined * param_53, undefined * param_54, undefined * param_55, undefined * param_56, undefined4 param_57, undefined4 param_58, undefined * param_59, undefined4 param_60, undefined * param_61)
 * body: 0040eb5d-0040eb5f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040f028) overlaps instruction at (ram,0x0040f024)
    */
/* WARNING: Removing unreachable block (ram,0x0040ee77) */
/* WARNING: Removing unreachable block (ram,0x0040eceb) */
/* WARNING: Removing unreachable block (ram,0x0040ed60) */
/* WARNING: Removing unreachable block (ram,0x0040eb57) */
/* WARNING: Removing unreachable block (ram,0x0040eb5b) */
/* WARNING: Removing unreachable block (ram,0x0040ebce) */
/* WARNING: Removing unreachable block (ram,0x0040ec16) */
/* WARNING: Removing unreachable block (ram,0x0040ee82) */
/* WARNING: Removing unreachable block (ram,0x0040ef44) */
/* WARNING: Removing unreachable block (ram,0x0040ef4c) */
/* WARNING: Removing unreachable block (ram,0x0040ef4f) */
/* WARNING: Removing unreachable block (ram,0x0040f081) */
/* WARNING: Removing unreachable block (ram,0x0040ec1a) */
/* WARNING: Removing unreachable block (ram,0x0040ec8c) */
/* WARNING: Removing unreachable block (ram,0x0040ef2a) */

void FUN_0040eb5d(undefined *param_1,undefined *param_2,undefined *param_3,undefined *param_4,
                 undefined4 param_5,undefined *param_6,undefined *param_7,undefined *param_8,
                 undefined *param_9,undefined *param_10,undefined *param_11,undefined *param_12,
                 undefined *param_13,undefined *param_14,undefined *param_15,undefined *param_16,
                 undefined *param_17,undefined *param_18,undefined *param_19,undefined *param_20,
                 undefined *param_21,undefined *param_22,undefined *param_23,undefined *param_24,
                 undefined *param_25,undefined *param_26,undefined4 param_27,undefined *param_28,
                 undefined *param_29,undefined *param_30,undefined *param_31,undefined *param_32,
                 undefined *param_33,undefined *param_34,undefined *param_35,undefined *param_36,
                 undefined *param_37,undefined *param_38,undefined *param_39,undefined1 *param_40,
                 undefined *param_41,undefined4 param_42,undefined *param_43,undefined *param_44,
                 undefined *param_45,undefined *param_46,undefined *param_47,undefined *param_48,
                 undefined *param_49,undefined4 param_50,undefined *param_51,undefined *param_52,
                 undefined *param_53,undefined *param_54,undefined *param_55,undefined *param_56,
                 undefined4 param_57,undefined4 param_58,undefined *param_59,undefined4 param_60,
                 undefined *param_61)

{
  ushort *puVar1;
  undefined4 uVar2;
  short sVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar16;
  char *pcVar9;
  int iVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined *puVar13;
  undefined *puVar14;
  int *piVar15;
  char cVar17;
  char cVar18;
  byte bVar19;
  byte bVar20;
  undefined2 uVar21;
  undefined *puVar22;
  undefined *puVar23;
  int unaff_EBP;
  undefined *puVar24;
  undefined1 *unaff_ESI;
  undefined1 *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined4 *puVar28;
  undefined *puVar29;
  undefined4 *puVar30;
  byte *pbVar31;
  byte *pbVar32;
  undefined4 *in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  undefined4 *in_stack_00000000;
  byte *pbStack_4;
  
  pbVar31 = unaff_ESI + 1;
  uVar7 = *unaff_ESI;
  cVar8 = (char)((uint)param_3 >> 8);
  pbVar31[(int)&stack0x00000000] = pbVar31[(int)&stack0x00000000] + cVar8;
  pcVar9 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),uVar7) + 0x35);
  *pcVar9 = *pcVar9 + cVar8;
  bVar20 = *pbVar31;
  *pbVar31 = *pbVar31 + (byte)param_2;
  bVar33 = unaff_EBP == -1;
  pbStack_4 = pbVar31;
  uVar21 = SUB42(param_15,0);
  cVar8 = (char)param_17;
  if (CARRY1(bVar20,(byte)param_2)) {
    bVar34 = true;
    if (!SCARRY4(unaff_EBP,1)) {
      bVar33 = true;
      goto code_r0x0040ec1c;
    }
code_r0x0040ec82:
    pbVar32 = pbVar31 + 1;
    uVar21 = SUB42(param_7,0);
    bVar20 = in(uVar21);
    *pbVar31 = bVar20;
    pbVar26 = (byte *)(in_stack_00000000 + 1);
    out(*in_stack_00000000,uVar21);
    if (!bVar34 && !bVar33) goto code_r0x0040eccb;
    bVar20 = (byte)param_9;
    if (!bVar34) {
      pbVar31 = (byte *)(in_stack_00000000 + 2);
      out(*(undefined4 *)pbVar26,uVar21);
      pcVar9 = (char *)(CONCAT31((int3)((uint)param_9 >> 8),bVar20 >> 3 | bVar20 << 6) + 1);
      cVar8 = (char)pcVar9;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
code_r0x0040ec95:
      cVar8 = (char)pcVar9;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      *pcVar9 = *pcVar9 + cVar8;
      uVar7 = in((short)param_7);
      puVar11 = (undefined *)CONCAT31((int3)((uint)pcVar9 >> 8),uVar7);
      pbVar26 = pbVar31;
      goto code_r0x0040ecae;
    }
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    *param_9 = *param_9 + bVar20;
    param_9 = param_9 + 1;
    *(char *)((int)param_9 * 2) = *(char *)((int)param_9 * 2) + (char)param_8;
  }
  else {
    out(*param_11,uVar21);
    cVar18 = (char)param_15;
    cVar16 = (char)param_16;
    cVar17 = (char)((uint)param_16 >> 8);
    puVar11 = param_17;
    puVar25 = param_11 + 1;
    if (!bVar33) {
      puVar25 = param_11 + 2;
      out(param_11[1],uVar21);
      uVar7 = in(uVar21);
      *param_10 = uVar7;
      if ((longlong)(int)&pbStack_4 ==
          (longlong)*(int *)(param_10 + (int)param_16 * 2 + 0x71) * 0x6f727245) {
        pcVar9 = (char *)(CONCAT22((short)((uint)param_17 >> 0x10),
                                   CONCAT11((char)((uint)param_17 >> 8) + cVar17,cVar8)) + 1);
        cVar6 = (char)pcVar9;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar6;
        *pcVar9 = *pcVar9 + cVar18;
        uVar7 = in(uVar21);
        pcVar9 = (char *)(CONCAT31((int3)((uint)pcVar9 >> 8),uVar7) + 1);
        *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + cVar16;
        *pcVar9 = *pcVar9 + (char)pcVar9;
        iVar10 = CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 * '\x02') + 1;
        iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                          CONCAT11((char)((uint)iVar10 >> 8) + cVar16,(char)iVar10)) + 1;
        iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar18) + 1;
        puVar11 = (undefined *)
                  (CONCAT22((short)((uint)iVar10 >> 0x10),
                            CONCAT11((char)((uint)iVar10 >> 8) + cVar18,(char)iVar10)) + 1);
        goto code_r0x0040ebff;
      }
      cVar8 = (char)param_9;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *param_9 = *param_9 + cVar8;
      *(char *)(&param_26 + (int)param_4 * 2) =
           *(char *)(&param_26 + (int)param_4 * 2) + (char)((uint)param_7 >> 8);
code_r0x0040ec4b:
      cVar8 = (char)param_8;
      *(char *)((int)param_9 * 2) = *(char *)((int)param_9 * 2) + cVar8;
      *param_9 = *param_9 + (char)param_9;
      pbVar31 = (byte *)*(undefined6 *)(param_4 + 0x40);
      iVar10 = CONCAT31((int3)((uint)param_9 >> 8),(char)param_9 * '\x02') + 1;
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + cVar8,(char)iVar10)) + 1;
      cVar16 = (char)param_7;
      iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar16) + 1;
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + cVar16,(char)iVar10)) + 1;
      pcVar12 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar8) + 1);
      *pcVar12 = *pcVar12 + cVar16;
      cVar8 = (char)((uint)param_8 >> 8);
      *(char *)((int)&param_10 + (int)in_stack_00000000) =
           *(char *)((int)&param_10 + (int)in_stack_00000000) + cVar8;
      pcVar9 = (char *)(((uint)pcVar12 ^ 0x40) + 0x35);
      *pcVar9 = *pcVar9 + cVar8;
      param_9 = (undefined *)(((uint)pcVar12 ^ 0x40) + 2);
      cRam72615645 = cRam72615645 + cVar16;
      bVar33 = cRam72615645 == '\0';
      bVar34 = false;
      if ((longlong)(int)&param_10 != (longlong)*(int *)(param_8 + 0x6e) * 0x65764f74) {
        param_8 = param_8 + 1;
        bVar33 = true;
        goto code_r0x0040ed52;
      }
      goto code_r0x0040ec82;
    }
code_r0x0040ebff:
    pcVar9 = (char *)(CONCAT31((int3)((uint)puVar11 >> 8),(char)puVar11 + cVar16) + 1);
    *pcVar9 = *pcVar9 + cVar18;
    *(char *)((int)&pbStack_4 + (int)puVar25) = *(char *)((int)&pbStack_4 + (int)puVar25) + cVar17;
    pcVar9 = (char *)(((uint)pcVar9 ^ 0x40) + 0x35);
    *pcVar9 = *pcVar9 + cVar17;
    cRam72615645 = cRam72615645 + cVar18;
    bVar33 = (longlong)(int)&param_10 != (longlong)*(int *)(param_16 + 0x6e) * 0x70795474;
code_r0x0040ec1c:
    pcVar9 = param_17;
    param_8 = param_16;
    param_7 = param_15;
    param_4 = param_12;
    pbVar31 = param_11;
    if (!bVar33) goto code_r0x0040ec95;
    param_4 = param_12 + 1;
    if (!bVar33) {
      in_stack_00000000 = (undefined4 *)(param_11 + 4);
      out(*(undefined4 *)param_11,uVar21);
      *(undefined1 *)(&param_34 + (int)param_4 * 2) = *(undefined1 *)(&param_34 + (int)param_4 * 2);
      *param_17 = *param_17 + cVar8;
      *param_17 = *param_17 + cVar8;
      *param_17 = *param_17 + cVar8;
      *param_17 = *param_17 + cVar8;
      *param_17 = *param_17 + cVar8;
      do {
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
        *param_17 = *param_17 + cVar8;
      } while (*param_17 == '\0');
      param_9 = param_17 + 1;
      param_6 = param_14;
      goto code_r0x0040ec4b;
    }
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    *param_17 = *param_17 + cVar8;
    puVar11 = param_17;
    pbVar26 = param_11;
code_r0x0040ecae:
    pcVar9 = puVar11 + 1;
    cVar8 = (char)param_8;
    *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + cVar8;
    *pcVar9 = *pcVar9 + (char)pcVar9;
    pbVar32 = (byte *)*(undefined6 *)(param_4 + 0x40);
    iVar10 = CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 * '\x02') + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + cVar8,(char)iVar10)) + 1;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)param_7) + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + (char)param_7,(char)iVar10)) + 1;
    param_9 = (undefined *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar8) + 1);
code_r0x0040eccb:
    bVar19 = (byte)param_7;
    *param_9 = *param_9 + bVar19;
    cVar8 = (char)((uint)param_8 >> 8);
    *(byte *)((int)&param_10 + (int)pbVar26) = *(byte *)((int)&param_10 + (int)pbVar26) + cVar8;
    pcVar9 = (char *)(((uint)param_9 ^ 0x40) + 0x35);
    *pcVar9 = *pcVar9 + cVar8;
    bVar20 = *pbVar32;
    *pbVar32 = *pbVar32 + bVar19;
    bVar34 = param_4 == (undefined *)0xffffffff;
    bVar33 = true;
    pbVar31 = param_10;
    if (CARRY1(bVar20,bVar19)) goto code_r0x0040ed47;
    pbVar26 = param_18 + 1;
    uVar21 = SUB42(param_22,0);
    out(*param_18,uVar21);
    puVar11 = param_24;
    param_8 = param_23;
    param_7 = param_22;
    param_4 = param_19;
    if (bVar34) goto code_r0x0040ed2b;
    out(*pbVar26,uVar21);
    pbVar31 = param_10 + 1;
    uVar7 = in(uVar21);
    *param_10 = uVar7;
    pbVar26 = param_18 + 6;
    out(*(undefined4 *)(param_18 + 2),uVar21);
    if ((longlong)(int)&param_10 !=
        (longlong)*(int *)(param_23 + (int)param_24 * 2 + 0x72) * 0x72724567) goto code_r0x0040ed2d;
    iVar10 = in(uVar21);
    param_9 = (undefined *)(iVar10 + 1);
    *param_9 = *param_9 + (char)param_9;
    param_6 = param_21;
  }
  do {
    cVar8 = (char)param_9;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    pcVar9 = (char *)((int)param_4 * 8 + 0xc0040);
    *pcVar9 = *pcVar9 + (char)((uint)param_6 >> 8);
    *param_9 = *param_9 + cVar8;
    pbVar31 = (byte *)*(undefined6 *)(param_4 + 0x40);
    iVar10 = CONCAT31((int3)((uint)param_9 >> 8),cVar8 * '\x02') + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + (char)param_8,(char)iVar10)) + 1;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)param_7) + 1;
    puVar11 = (undefined *)
              (CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + (char)param_7,(char)iVar10)) + 1);
code_r0x0040ed2b:
    puVar11 = (undefined *)CONCAT31((int3)((uint)puVar11 >> 8),(char)puVar11 + (char)param_8);
code_r0x0040ed2d:
    pcVar9 = puVar11 + 1;
    bVar19 = (byte)param_7;
    *pcVar9 = *pcVar9 + bVar19;
    cVar8 = (char)((uint)param_8 >> 8);
    *(byte *)((int)&param_10 + (int)pbVar26) = *(byte *)((int)&param_10 + (int)pbVar26) + cVar8;
    pcVar9 = (char *)(((uint)pcVar9 ^ 0x40) + 0x35);
    *pcVar9 = *pcVar9 + cVar8;
    bVar20 = *pbVar31;
    *pbVar31 = *pbVar31 + bVar19;
    if (CARRY1(bVar20,bVar19)) {
      bVar33 = true;
      param_7 = param_14;
      param_6 = param_13;
      param_4 = param_11;
      pbVar32 = param_10;
      param_8 = param_15;
      goto code_r0x0040edad;
    }
    pbVar32 = param_18 + 1;
    out(*param_18,(short)param_22);
    if (param_4 == (undefined *)0xffffffff) {
      *pbVar32 = *pbVar32 << 1;
      param_16 = param_24 + 1;
      param_8 = param_23;
      param_7 = param_22;
      param_6 = param_21;
      param_4 = param_19;
      pbVar26 = param_17;
      goto code_r0x0040ed7f;
    }
    bVar33 = false;
    pbVar31 = param_18;
code_r0x0040ed47:
    param_8 = param_15;
    param_7 = param_14;
    param_6 = param_13;
    if (bVar33) {
      param_16 = param_16 + 0x72615646;
      param_4 = param_11;
      pbVar32 = param_10;
      pbVar26 = pbVar31;
      goto code_r0x0040ed7f;
    }
    cVar8 = (char)param_16;
    if (-1 < (int)(param_4 + 1)) {
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      param_16 = (undefined *)CONCAT31((int3)((uint)param_16 >> 8),cVar8 + -0x12);
      param_4 = param_11;
      pbVar27 = param_10;
      goto code_r0x0040edbf;
    }
    param_4 = param_11 + 1;
    bVar33 = false;
    param_9 = param_16;
    in_stack_00000000 = (undefined4 *)param_10;
code_r0x0040ed52:
    pbVar26 = (byte *)(in_stack_00000000 + 1);
    out(*in_stack_00000000,(short)param_7);
  } while (bVar33);
  iVar10 = in((short)param_7);
  pcVar9 = (char *)(iVar10 + 1);
  cVar8 = (char)pcVar9;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  cVar16 = (char)((uint)pcVar9 >> 8);
  *(char *)(iVar10 + 0xc0040ee) = *(char *)(iVar10 + 0xc0040ee) + cVar16;
  *pcVar9 = *pcVar9 + cVar8;
  param_16 = (undefined *)CONCAT22((short)((uint)pcVar9 >> 0x10),CONCAT11(cVar16 + cVar8,cVar8));
  pbVar27 = pbVar26;
  pbVar32 = pbVar26;
  pbVar26 = pbVar31;
  if (SCARRY1(cVar16,cVar8) == (char)(cVar16 + cVar8) < '\0') {
code_r0x0040edbf:
    bVar20 = (byte)param_6;
    cVar8 = (char)param_16;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    pbVar27[(int)param_4 * 8] = pbVar27[(int)param_4 * 8] + cVar8;
    pcVar9 = param_16 + 1;
    cVar8 = (char)param_8;
    *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + cVar8;
    *pcVar9 = *pcVar9 + (char)pcVar9;
    iVar10 = CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 * '\x02') + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + cVar8,(char)iVar10)) + 1;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)param_7) + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + (char)param_7,(char)iVar10)) + 1;
    param_16 = (undefined *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar8) + 1);
code_r0x0040edf7:
    *param_16 = *param_16 + (char)param_7;
    cVar8 = (char)((uint)param_8 >> 8);
    *(byte *)((int)&param_17 + (int)pbVar27) = *(byte *)((int)&param_17 + (int)pbVar27) + cVar8;
    pcVar9 = (char *)(((uint)param_16 ^ 0x40) + 0x35);
    *pcVar9 = *pcVar9 + cVar8;
    pbVar31 = (byte *)(((uint)param_16 ^ 0x40) + 2);
    bVar19 = *pbVar31;
    *pbVar31 = *pbVar31 + bVar20;
    bVar35 = (int)(param_4 + 1) < 0;
    bVar34 = param_4 == (undefined *)0xffffffff;
    param_16 = pbVar27;
    bVar33 = true;
    pcVar9 = param_23;
    puVar11 = param_22;
    puVar22 = param_21;
    puVar14 = param_20;
    puVar24 = param_18;
    puVar23 = param_17;
    if (!CARRY1(bVar19,bVar20)) {
      pbVar27 = param_25 + 1;
      out(*param_25,(short)param_29);
      puVar11 = param_31;
      param_8 = param_30;
      param_7 = param_29;
      param_6 = param_28;
      param_4 = param_26;
      if (bVar34) goto code_r0x0040ee4f;
      pcVar9 = param_39;
      param_8 = param_38;
      param_7 = param_37;
      param_6 = param_36;
      param_4 = param_34;
      pbVar27 = param_33;
      if (bVar35) {
        out(*(undefined4 *)param_33,(short)param_37);
        puVar1 = (ushort *)(param_36 + 0x65);
        sVar3 = ((ushort)param_34 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
        param_4 = param_34 + 1;
        pbVar27 = param_33 + 8;
        out(*(undefined4 *)(param_33 + 4),(short)param_37);
        goto code_r0x0040ee1e;
      }
      goto code_r0x0040ee5f;
    }
code_r0x0040ee73:
    puVar28 = (undefined4 *)(puVar23 + 1);
    out(*puVar23,(short)puVar22);
    if (bVar34) {
code_r0x0040eeb7:
      iVar10 = CONCAT22((short)((uint)pcVar9 >> 0x10),
                        CONCAT11((char)((uint)pcVar9 >> 8) + (char)puVar11,(char)pcVar9)) + 1;
      bVar20 = (byte)puVar22;
      iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + bVar20) + 1;
      iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                        CONCAT11((char)((uint)iVar10 >> 8) + bVar20,(char)iVar10)) + 1;
      pcVar12 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)puVar11) + 1);
      *pcVar12 = *pcVar12 + bVar20;
      cVar8 = (char)((uint)puVar11 >> 8);
      *(char *)((int)&param_32 + (int)puVar28) = *(char *)((int)&param_32 + (int)puVar28) + cVar8;
      pcVar9 = (char *)(((uint)pcVar12 ^ 0x40) + 0x35);
      *pcVar9 = *pcVar9 + cVar8;
      pbVar31 = (byte *)((((uint)pcVar12 ^ 0x40) + 2) * 2 + 0x69726156);
      bVar33 = CARRY1(*pbVar31,bVar20);
      bVar36 = SCARRY1(*pbVar31,bVar20);
      *pbVar31 = *pbVar31 + bVar20;
      bVar34 = *pbVar31 == 0;
      pcVar9 = param_31;
      puVar11 = param_30;
      puVar22 = param_29;
      puVar14 = param_28;
      puVar24 = param_26;
      puVar23 = param_25;
      pbVar27 = param_24;
      goto code_r0x0040eedb;
    }
    if (!bVar33) {
      if (bVar35) {
        uVar21 = SUB42(param_52,0);
        out(*(undefined4 *)param_48,uVar21);
        puVar11 = param_54 + 1;
        out(uVar21,(char)puVar11);
        pcVar9 = (char *)(CONCAT22((short)((uint)puVar11 >> 0x10),
                                   CONCAT11((char)((uint)puVar11 >> 8) + (char)param_52,
                                            (char)puVar11)) + 1);
        cVar8 = (char)pcVar9;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        *pcVar9 = *pcVar9 + cVar8;
        out(uVar21,cVar8);
        pcVar9 = (char *)(CONCAT22((short)((uint)pcVar9 >> 0x10),
                                   CONCAT11((char)((uint)pcVar9 >> 8) + (char)param_52,cVar8)) + 1);
        *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + (char)param_53;
        *pcVar9 = *pcVar9 + (char)pcVar9;
        pcVar9 = (char *)(CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 * '\x02') + 1);
        puVar11 = param_53;
        puVar22 = param_52;
        puVar28 = (undefined4 *)(param_48 + 4);
      }
      else {
        pcVar9 = param_39 + 1;
        puVar11 = param_38;
        puVar22 = param_37;
        puVar28 = (undefined4 *)param_33;
      }
      goto code_r0x0040eeb7;
    }
code_r0x0040eeea:
    pcVar12 = pcVar9 + 1;
    cVar16 = (char)((uint)puVar14 >> 8);
    *pcVar12 = *pcVar12 + cVar16;
    out((short)puVar22,pcVar12);
    pcVar12 = pcVar9 + 2;
    cVar8 = (char)pcVar12;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar8;
    *pcVar12 = *pcVar12 + cVar16;
    out((short)puVar22,pcVar12);
    pcVar9 = pcVar9 + 3;
    cVar8 = (char)puVar11;
    *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + cVar8;
    *pcVar9 = *pcVar9 + (char)pcVar9;
    iVar10 = CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 * '\x02') + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + cVar8,(char)iVar10)) + 1;
    cVar16 = (char)puVar22;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar16) + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + cVar16,(char)iVar10)) + 1;
    pcVar9 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar8) + 1);
    *pcVar9 = *pcVar9 + cVar16;
    pcVar9 = (char *)((uint)pcVar9 ^ 0x40);
  }
  else {
code_r0x0040ed7f:
    iVar10 = CONCAT31((int3)((uint)param_16 >> 8),(char)param_16 * '\x02') + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + (char)param_8,(char)iVar10)) + 1;
    cVar16 = (char)param_7;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar16) + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + cVar16,(char)iVar10)) + 1;
    pcVar12 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)param_8) + 1);
    *pcVar12 = *pcVar12 + cVar16;
    cVar8 = (char)((uint)param_8 >> 8);
    *(byte *)((int)&param_17 + (int)pbVar32) = *(byte *)((int)&param_17 + (int)pbVar32) + cVar8;
    pcVar9 = (char *)(((uint)pcVar12 ^ 0x40) + 0x35);
    *pcVar9 = *pcVar9 + cVar8;
    param_16 = (undefined *)(((uint)pcVar12 ^ 0x40) + 2);
    cRam72615645 = cRam72615645 + cVar16;
    bVar33 = (longlong)(int)&param_17 != (longlong)*(int *)(param_8 + 0x6e) * 0x64614274;
code_r0x0040edad:
    param_8 = param_8 + -1;
    bVar20 = (byte)param_6;
    pbVar27 = pbVar32 + 1;
    uVar21 = SUB42(param_7,0);
    out(*pbVar32,uVar21);
    if ((int)param_8 < 0) goto code_r0x0040edf7;
    cVar8 = (char)param_16;
    if (!bVar33) {
      pbVar32 = pbVar32 + 5;
      out(*(undefined4 *)pbVar27,uVar21);
      pbVar32[(int)param_4 * 8] = pbVar32[(int)param_4 * 8];
      *param_16 = *param_16 + cVar8;
      *param_16 = *param_16 + cVar8;
      pbVar27 = pbVar32;
      goto code_r0x0040edbf;
    }
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    *param_16 = *param_16 + cVar8;
    bVar20 = in(uVar21);
    *pbVar26 = bVar20;
    out(uVar21,cVar8);
    pcVar9 = param_16 + 1;
code_r0x0040ee1e:
    pcVar9 = pcVar9 + 1;
    cVar16 = (char)((uint)param_8 >> 8);
    pbVar27[(int)param_4 * 8 + 0x40] = pbVar27[(int)param_4 * 8 + 0x40] + cVar16;
    cVar8 = (char)pcVar9;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    *pcVar9 = *pcVar9 + cVar8;
    pbVar27[(int)param_4 * 8 + 0x40] = pbVar27[(int)param_4 * 8 + 0x40] + cVar16;
    *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + (char)param_8;
    *pcVar9 = *pcVar9 + cVar8;
    puVar11 = (undefined *)(CONCAT31((int3)((uint)pcVar9 >> 8),cVar8 * '\x02') + 1);
code_r0x0040ee4f:
    iVar10 = CONCAT22((short)((uint)puVar11 >> 0x10),
                      CONCAT11((char)((uint)puVar11 >> 8) + (char)param_8,(char)puVar11)) + 1;
    iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)param_7) + 1;
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      CONCAT11((char)((uint)iVar10 >> 8) + (char)param_7,(char)iVar10)) + 1;
    pcVar9 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)param_8) + 1);
code_r0x0040ee5f:
    *pcVar9 = *pcVar9 + (char)param_7;
    cVar8 = (char)((uint)param_8 >> 8);
    *(byte *)((int)&param_17 + (int)pbVar27) = *(byte *)((int)&param_17 + (int)pbVar27) + cVar8;
    pcVar12 = (char *)(((uint)pcVar9 ^ 0x40) + 0x35);
    *pcVar12 = *pcVar12 + cVar8;
    pbVar31 = (byte *)(((uint)pcVar9 ^ 0x40) + 2);
    bVar20 = *pbVar31;
    *pbVar31 = *pbVar31 + (byte)param_6;
    bVar36 = SCARRY4((int)param_4,1);
    bVar35 = (int)(param_4 + 1) < 0;
    bVar34 = param_4 == (undefined *)0xffffffff;
    param_16 = pbVar27;
    bVar33 = true;
    pcVar9 = param_23;
    puVar11 = param_22;
    puVar22 = param_21;
    puVar14 = param_20;
    puVar24 = param_18;
    puVar23 = param_17;
    if (!CARRY1(bVar20,(byte)param_6)) {
      bVar33 = false;
      pcVar9 = param_31;
      puVar11 = param_30;
      puVar22 = param_29;
      puVar14 = param_28;
      puVar24 = param_26;
      puVar23 = param_25;
      goto code_r0x0040ee73;
    }
code_r0x0040eedb:
    puVar28 = (undefined4 *)(puVar23 + 1);
    uVar21 = SUB42(puVar22,0);
    out(*puVar23,uVar21);
    if (!bVar34) {
      puVar30 = (undefined4 *)(puVar23 + 5);
      out(*puVar28,uVar21);
      do {
        pbVar31 = pbVar27 + 4;
        uVar2 = in(uVar21);
        *(undefined4 *)pbVar27 = uVar2;
        if (!bVar36) {
          puVar24 = puVar24 + 1;
          pcVar12 = pcVar9;
          if (bVar33) goto code_r0x0040ef59;
          puVar28 = (undefined4 *)(puVar23 + 9);
          out(*puVar30,uVar21);
          goto code_r0x0040eeea;
        }
        bVar36 = true;
        pbVar27 = pbVar31;
      } while (bVar33);
      pcVar12 = pcVar9 + 1;
      pcVar9[0x40f0] = pcVar9[0x40f0] + (char)((uint)pcVar12 >> 8);
code_r0x0040ef59:
      cVar8 = (char)pcVar12;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      *pcVar12 = *pcVar12 + cVar8;
      cVar16 = (char)((uint)pcVar12 >> 8);
      pcVar12[0xc0040ef] = pcVar12[0xc0040ef] + cVar16;
      *pcVar12 = *pcVar12 + cVar8;
      pcVar9 = (char *)CONCAT22((short)((uint)pcVar12 >> 0x10),CONCAT11(cVar16 + cVar8,cVar8));
      puVar23 = puVar14;
      if (SCARRY1(cVar16,cVar8) != (char)(cVar16 + cVar8) < '\0') {
        iVar10 = CONCAT31((int3)((uint)pcVar9 >> 8),cVar8 * '\x02') + 1;
        iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                          CONCAT11((char)((uint)iVar10 >> 8) + (char)puVar11,(char)iVar10)) + 1;
        iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)puVar22) + 1;
        iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                          CONCAT11((char)((uint)iVar10 >> 8) + (char)puVar22,(char)iVar10)) + 1;
        param_46 = (undefined *)CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + (char)puVar11);
        goto code_r0x0040ef91;
      }
      goto code_r0x0040efbf;
    }
    *(char *)((int)pcVar9 * 3) = *(char *)((int)pcVar9 * 3) + (char)((uint)puVar22 >> 8) + bVar33;
  }
  cVar8 = (char)((uint)puVar11 >> 8);
  *(char *)((int)&param_32 + (int)puVar28) = *(char *)((int)&param_32 + (int)puVar28) + cVar8;
  pcVar9[0x35] = pcVar9[0x35] + cVar8;
  pbVar31 = (byte *)(pcVar9 + 2);
  bVar20 = *pbVar31;
  *pbVar31 = *pbVar31 + (byte)puVar14;
  bVar35 = (int)(puVar24 + 1) < 0;
  bVar34 = puVar24 == (undefined *)0xffffffff;
  param_31 = (undefined *)puVar28;
  bVar33 = true;
  puVar13 = param_38;
  puVar11 = param_37;
  puVar4 = param_36;
  puVar23 = param_35;
  puVar5 = param_33;
  puVar29 = param_32;
  if (CARRY1(bVar20,(byte)puVar14)) goto code_r0x0040efa7;
  puVar30 = (undefined4 *)(param_40 + 1);
  out(*param_40,(short)param_44);
  puVar11 = param_45;
  puVar22 = param_44;
  puVar24 = param_41;
  pbVar31 = param_39;
  if (bVar34) {
code_r0x0040ef91:
    pcVar9 = param_46 + 1;
    bVar20 = (byte)puVar22;
    *pcVar9 = *pcVar9 + bVar20;
    cVar8 = (char)((uint)puVar11 >> 8);
    *(char *)((int)&param_47 + (int)puVar30) = *(char *)((int)&param_47 + (int)puVar30) + cVar8;
    pcVar9 = (char *)(((uint)pcVar9 ^ 0x40) + 0x35);
    *pcVar9 = *pcVar9 + cVar8;
    bVar33 = CARRY1(*pbVar31,bVar20);
    *pbVar31 = *pbVar31 + bVar20;
    bVar35 = (int)(puVar24 + 1) < 0;
    bVar34 = puVar24 == (undefined *)0xffffffff;
    param_46 = (undefined *)puVar30;
    puVar14 = param_61;
    puVar13 = param_54;
    puVar11 = param_53;
    puVar22 = param_59;
    puVar4 = param_52;
    puVar23 = param_51;
    puVar24 = param_56;
    puVar5 = param_49;
    puVar30 = (undefined4 *)param_55;
    puVar29 = param_48;
    puVar28 = (undefined4 *)param_47;
    if (!bVar33) goto code_r0x0040efa7;
    goto code_r0x0040f012;
  }
  pcVar9 = (char *)(CONCAT31((int3)((uint)param_46 >> 8),(char)param_46 + -0x10) + 1);
  *pcVar9 = *pcVar9 + (char)pcVar9;
  *pcVar9 = *pcVar9 + (char)pcVar9;
  puVar23 = param_43;
code_r0x0040efbf:
  cVar8 = (char)pcVar9;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  *pcVar9 = *pcVar9 + cVar8;
  pcVar9[(int)puVar30 * 8] = pcVar9[(int)puVar30 * 8] + cVar8;
  pcVar9 = pcVar9 + 1;
  cVar8 = (char)puVar11;
  *(char *)((int)pcVar9 * 2) = *(char *)((int)pcVar9 * 2) + cVar8;
  *pcVar9 = *pcVar9 + (char)pcVar9;
  iVar10 = CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 * '\x02') + 1;
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                    CONCAT11((char)((uint)iVar10 >> 8) + cVar8,(char)iVar10)) + 1;
  cVar16 = (char)puVar22;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar16) + 1;
  iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                    CONCAT11((char)((uint)iVar10 >> 8) + cVar16,(char)iVar10)) + 1;
  pcVar9 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar8) + 1);
  *pcVar9 = *pcVar9 + cVar16;
  *(char *)((int)&param_47 + (int)puVar30) =
       *(char *)((int)&param_47 + (int)puVar30) + (char)((uint)puVar11 >> 8);
  puVar13 = (undefined *)(((uint)pcVar9 ^ 0x40) + 1);
  do {
    puVar13[0x34] = puVar13[0x34] + (char)((uint)puVar11 >> 8);
    puVar14 = puVar13 + 1;
    cRam72615645 = cRam72615645 + (char)puVar22;
    bVar35 = cRam72615645 < '\0';
    bVar34 = cRam72615645 == '\0';
    bVar33 = false;
    if ((longlong)(int)&param_56 != (longlong)*(int *)(puVar11 + 0x6e) * 0x73694474) {
code_r0x0040f077:
      param_48 = puVar23;
      *(undefined4 *)(puVar24 + -0x14) = 0;
      *(undefined4 *)(puVar24 + -0x18) = 0;
      *(undefined4 *)(puVar24 + -0x1c) = 0;
      param_45 = thunk_FUN_00403bcc;
      param_44 = (undefined *)*in_FS_OFFSET;
      *in_FS_OFFSET = &param_44;
      param_43 = (undefined *)0x40f09f;
      param_46 = puVar24;
      param_47 = (undefined *)puVar30;
      FUN_00413e30((uint)puVar14,(int *)(puVar24 + -0x14));
      *(undefined4 *)(puVar24 + -0x10) = *(undefined4 *)(puVar24 + -0x14);
      puVar24[-0xc] = 0xb;
      param_43 = (undefined *)0x40f0b3;
      FUN_00413e30((uint)puVar22,(int *)(puVar24 + -0x18));
      *(undefined4 *)(puVar24 + -8) = *(undefined4 *)(puVar24 + -0x18);
      puVar24[-4] = 0xb;
      param_43 = puVar24 + -0x10;
      param_42 = 1;
      param_41 = (undefined *)0x40f0d0;
      FUN_004060dc((undefined4 *)PTR_PTR_0048379c,(int *)(puVar24 + -0x1c));
      param_41 = (undefined *)0x40f0df;
      iVar10 = FUN_0040c0bc((int)&DAT_0040ec10,'\x01',*(byte **)(puVar24 + -0x1c),param_42,param_43)
      ;
      param_41 = (undefined *)0x40f0e4;
      FUN_00403c04(iVar10);
      *in_FS_OFFSET = param_42;
      param_44 = FUN_0040f106;
      param_43 = (undefined *)0x40f0fe;
      FUN_004041ec((int *)(puVar24 + -0x1c),3);
      return;
    }
code_r0x0040f012:
    puVar23 = param_48;
    if (bVar34) goto code_r0x0040f077;
    param_47 = (undefined *)0x6f727245;
    bVar34 = false;
    puVar13 = param_54;
    puVar11 = param_53;
    puVar4 = param_52;
    puVar23 = param_51;
    puVar5 = param_49;
    puVar29 = param_48;
    puVar28 = (undefined4 *)param_47;
    if (!bVar33) goto code_r0x0040f01b;
code_r0x0040efa7:
    puVar24 = puVar5;
    puVar22 = puVar4;
    puVar30 = (undefined4 *)(puVar29 + 1);
    uVar21 = SUB42(puVar22,0);
    out(*puVar29,uVar21);
  } while (bVar34);
  out(*(undefined1 *)puVar30,uVar21);
  if (bVar35) {
    in(uVar21);
code_r0x0040f01b:
    bVar20 = puVar24[-0x75];
    puVar24[-0x75] = bVar20 << 3 | (byte)(CONCAT11(bVar33,bVar20) >> 6);
    puVar13 = (undefined *)0x0;
    param_44 = thunk_FUN_00403bcc;
    param_47 = (undefined *)*in_FS_OFFSET;
    param_45 = puVar24;
  }
  else {
    puVar1 = (ushort *)(puVar24 + in_GS_OFFSET + 100);
    sVar3 = ((ushort)(puVar29 + 2) & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
    puVar24 = puVar24 + 1;
    if (!bVar33) {
      out(*(undefined4 *)(puVar29 + 2),uVar21);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar9 = (char *)((int)puVar28 * 9 + 0x30);
    *pcVar9 = *pcVar9 + (char)((uint)puVar13 >> 8);
  }
  *(undefined ***)((int)in_FS_OFFSET + (int)puVar13) = &param_47;
  param_46 = (undefined *)0x40f03c;
  FUN_004060dc((undefined4 *)PTR_PTR_00483a00,(int *)(puVar24 + -4));
  param_46 = (undefined *)0x40f04b;
  piVar15 = FUN_0040c080((int *)&DAT_0040ec10,'\x01',*(undefined4 **)(puVar24 + -4));
  param_46 = (undefined *)0x40f050;
  FUN_00403c04((int)piVar15);
  *in_FS_OFFSET = param_47;
  param_49 = FUN_0040f06d;
  param_48 = (undefined *)0x40f065;
  FUN_004041c8((int *)(puVar24 + -4));
  return;
}


