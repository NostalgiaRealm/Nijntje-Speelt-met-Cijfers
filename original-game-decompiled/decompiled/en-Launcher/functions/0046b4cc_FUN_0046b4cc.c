
/* ==== FUN_0046b4cc @ 0046b4cc ==== 
 * signature: undefined __register FUN_0046b4cc(uint * param_1, undefined * param_2, undefined * param_3, byte * param_4, undefined3 param_5)
 * body: 0046b4cc-0046b4cd
 */

/* WARNING: Instruction at (ram,0x0046bdfc) overlaps instruction at (ram,0x0046bdfb)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0046bd5f) */
/* WARNING: Removing unreachable block (ram,0x0046b8dd) */
/* WARNING: Removing unreachable block (ram,0x0046baed) */
/* WARNING: Removing unreachable block (ram,0x0046baf0) */
/* WARNING: Removing unreachable block (ram,0x0046bb62) */
/* WARNING: Removing unreachable block (ram,0x0046be25) */
/* WARNING: Removing unreachable block (ram,0x0046bb8d) */
/* WARNING: Removing unreachable block (ram,0x0046b666) */
/* WARNING: Removing unreachable block (ram,0x0046b6dd) */
/* WARNING: Removing unreachable block (ram,0x0046b6e8) */
/* WARNING: Removing unreachable block (ram,0x0046ba54) */
/* WARNING: Removing unreachable block (ram,0x0046baaa) */
/* WARNING: Removing unreachable block (ram,0x0046ba57) */
/* WARNING: Removing unreachable block (ram,0x0046ba5e) */
/* WARNING: Removing unreachable block (ram,0x0046ba7b) */
/* WARNING: Removing unreachable block (ram,0x0046ba83) */
/* WARNING: Removing unreachable block (ram,0x0046ba2b) */
/* WARNING: Removing unreachable block (ram,0x0046bb94) */
/* WARNING: Variable defined which should be unmapped: param_4 */
/* WARNING: Removing unreachable block (ram,0x0046bbc8) */
/* WARNING: Removing unreachable block (ram,0x0046bdf8) */
/* WARNING: Removing unreachable block (ram,0x0046bace) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0046b4cc(uint *param_1,undefined *param_2,undefined *param_3,byte *param_4,
                 undefined3 param_5)

{
  ushort *puVar1;
  code cVar2;
  short sVar3;
  longlong lVar4;
  undefined1 *puVar5;
  ushort uVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char cVar23;
  uint *puVar13;
  char *pcVar14;
  undefined2 uVar25;
  undefined4 uVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  int *piVar19;
  undefined3 uVar24;
  byte *pbVar20;
  int *piVar21;
  int iVar22;
  byte bVar26;
  char cVar27;
  byte *pbVar28;
  char *extraout_ECX;
  char *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar29;
  undefined4 extraout_ECX_02;
  char cVar30;
  undefined2 uVar31;
  char cVar32;
  char *extraout_EDX;
  char *extraout_EDX_00;
  byte *extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte bVar33;
  char cVar34;
  byte *unaff_EBX;
  code *pcVar35;
  byte *unaff_EBP;
  byte *pbVar36;
  code *pcVar37;
  uint *puVar38;
  undefined4 *puVar39;
  uint *puVar40;
  uint *puVar41;
  uint *puVar42;
  int iVar43;
  byte *pbVar44;
  undefined4 *puVar45;
  undefined1 *puVar46;
  code *pcVar47;
  code *pcVar48;
  code *pcVar49;
  int iVar50;
  byte *unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar51;
  bool bVar52;
  byte bVar53;
  bool bVar54;
  bool bVar55;
  undefined1 in_XMM5 [16];
  uint *in_stack_00000000;
  undefined1 *puStackY_49;
  undefined1 *puStackY_45;
  int iStackY_41;
  int iStackY_3d;
  int iStackY_35;
  undefined4 uStackY_31;
  undefined4 uStackY_2d;
  undefined2 uStackY_29;
  byte bStackY_27;
  byte in_stack_ffffffda;
  code cVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  undefined1 uVar61;
  byte in_stack_ffffffdf;
  undefined1 uVar62;
  byte in_stack_ffffffe0;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uStack_1e;
  byte abStack_1d [8];
  byte abStack_15 [3];
  undefined1 uStack_12;
  byte abStack_11 [5];
  byte bStack_c;
  byte bStack_b;
  undefined4 uStack_a;
  byte bStack_6;
  byte *pbStack_5;
  undefined1 uStack_1;
  
  bVar57 = bStack_b;
  bVar10 = bStack_c;
  bVar12 = abStack_11[2];
  bVar53 = 0;
  bVar33 = (byte)unaff_EBX;
  *param_3 = *param_3 | bVar33;
  cVar30 = *param_3;
  pbStack_5._1_3_ = SUB43(&stack0x00000000,0);
  uStack_1 = (undefined1)((uint)&stack0x00000000 >> 0x18);
  uStack_a._2_2_ = SUB42(unaff_EBX,0);
  uVar25 = uStack_a._2_2_;
  uStack_a = (int *)CONCAT22(uStack_a._2_2_,CONCAT11(uStack_a._1_1_,(undefined1)uStack_a));
  bStack_6 = (byte)((uint)unaff_EBX >> 0x10);
  bVar59 = bStack_6;
  pbStack_5._0_1_ = (byte)((uint)unaff_EBX >> 0x18);
  lVar4 = (longlong)*(int *)(unaff_EBP + 0x56) * 0x44776569;
  puVar38 = (uint *)lVar4;
  bStack_c = (byte)in_ES;
  bVar9 = bStack_c;
  bStack_b = (byte)((ushort)in_ES >> 8);
  bVar58 = bStack_b;
  abStack_11[2] = (byte)((uint)unaff_EBX >> 8);
  bVar11 = abStack_11[2];
  if ((int)puVar38 == lVar4) {
    puVar39 = (undefined4 *)segment(in_SS,(short)((int)&uStack_a + 2) + -4);
    *puVar39 = unaff_EBX;
    if (cVar30 == '\0') {
code_r0x0046b53a:
      bStack_b = bVar57;
      bStack_c = bVar10;
      abStack_11[2] = bVar12;
      puVar38 = (uint *)((longlong)*(int *)(unaff_EBP + 0x56) * 0x44776569);
      bVar51 = (longlong)(int)puVar38 != (longlong)*(int *)(unaff_EBP + 0x56) * 0x44776569;
      if (!bVar51) goto code_r0x0046b544;
code_r0x0046b5a5:
      in_SS = CONCAT11(abStack_15[1],abStack_15[0]);
      abStack_15[0] = (char)abStack_15 + 4;
      abStack_15[1] = (byte)((uint)(abStack_15 + 4) >> 8);
      abStack_15[2] = (byte)((uint)(abStack_15 + 4) >> 0x10);
      uStack_12 = (byte)((uint)(abStack_15 + 4) >> 0x18);
      uStack_a._2_2_ = (undefined2)((uint)unaff_EBX >> 8);
      puVar13 = param_1;
      uVar31 = uVar25;
      bVar10 = bStack_6;
      bVar12 = (byte)pbStack_5;
      bStack_6 = (byte)pbStack_5;
      if (bVar51) goto code_r0x0046b692;
      puVar38 = (uint *)((longlong)*(int *)(unaff_EBP + 0x56) * 0x44776569);
      bVar51 = (longlong)(int)puVar38 != (longlong)*(int *)(unaff_EBP + 0x56) * 0x44776569;
      puVar40 = in_stack_00000000;
      if (!bVar51) goto code_r0x0046b5b4;
code_r0x0046b615:
      uVar25 = in_ES;
      bVar12 = in_stack_ffffffda;
      if (bVar51) goto code_r0x0046b689;
      puVar38 = (uint *)(*(int *)unaff_EBP * 0x401104);
      puVar13 = (uint *)&bRam30900046;
      bVar9 = (byte)param_2;
      iVar43 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x46,bVar9));
      bVar10 = (byte)param_3;
      bVar51 = CARRY1(bRam30900046,bVar10);
      bRam30900046 = bRam30900046 + bVar10;
      bVar10 = bVar9 - unaff_EBX[iVar43 * 2 + 0x70];
      cVar30 = bVar10 - bVar51;
      param_2 = (undefined *)CONCAT31((int3)((uint)iVar43 >> 8),cVar30);
      puVar40 = puVar13;
      if (bVar9 < unaff_EBX[iVar43 * 2 + 0x70] || bVar10 < bVar51) goto code_r0x0046b6a0;
      if (cVar30 != '\0') {
        uStackY_29 = SUB42(puVar38,0);
        bStackY_27 = (byte)((uint)puVar38 >> 0x10);
        in_stack_ffffffda = (byte)((uint)puVar38 >> 0x18);
        bVar55 = (longlong)(int)abStack_15 != (longlong)*(int *)(unaff_EBP + 0x77) * 0x69727053;
        puVar42 = puVar38 + 1;
        out(*puVar38,(short)param_2);
        in_ES = uVar25;
        if (bVar55 || unaff_EBP + -1 == (byte *)0x0) {
          puVar13 = (uint *)0x309000b6;
          puVar42 = (uint *)((int)puVar38 + 5);
          unaff_EBP = unaff_EBP + -1;
          goto code_r0x0046b6af;
        }
        bVar51 = unaff_EBP == (byte *)0x0;
        goto code_r0x0046b648;
      }
      puVar40 = (uint *)0x103c0046;
      puVar42 = puVar38;
code_r0x0046b6a4:
      ((byte *)((int)puVar40 + 1))[(int)param_2] =
           ((byte *)((int)puVar40 + 1))[(int)param_2] + bVar11;
      puVar13 = (uint *)((int)puVar40 + 2);
      unaff_EBX[0x46b6b0c0] = unaff_EBX[0x46b6b0c0] + (char)param_3;
      in_ES = uVar25;
code_r0x0046b6af:
      bVar12 = (byte)param_3;
      bVar51 = CARRY1((byte)*puVar13,bVar12);
      *(byte *)puVar13 = (byte)*puVar13 + bVar12;
      cVar7 = (char)puVar13;
      cVar30 = cVar7 + -0x54;
      puVar13 = (uint *)CONCAT31((int3)((uint)puVar13 >> 8),cVar30 - bVar51);
      bVar12 = in_stack_ffffffda;
      bVar10 = abStack_1d[0];
      abStack_1d[4] = bVar33;
      abStack_1d[5] = bVar11;
      abStack_1d[6] = bVar59;
      abStack_1d[7] = (byte)pbStack_5;
      if (SBORROW1(cVar7,'T') == SBORROW1(cVar30,bVar51)) {
        iVar43 = (int)((longlong)*(int *)(unaff_EBP + 0x56) * 0x53776569);
        if ((longlong)iVar43 == (longlong)*(int *)(unaff_EBP + 0x56) * 0x53776569) {
          pbVar36 = unaff_EBP + 0x52;
          puVar42 = (uint *)((longlong)*(int *)pbVar36 * 0x7a697365);
          unaff_EBP = unaff_EBP + 1;
          if ((longlong)(int)puVar42 == (longlong)*(int *)pbVar36 * 0x7a697365 &&
              unaff_EBP != (byte *)0x0) {
            out((byte)*puVar42,(short)param_2);
            param_1 = puVar13;
            goto code_r0x0046b6cd;
          }
          unaff_EBX = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x46,bVar33));
        }
        else {
          puVar42 = (uint *)(iVar43 + 1);
        }
      }
code_r0x0046b720:
      abStack_1d[0] = bVar10;
      iVar43 = CONCAT31((int3)((uint)puVar13 >> 8),(char)puVar13 + '\x11');
      *(char *)(iVar43 + -0x47) = *(char *)(iVar43 + -0x47) + (char)unaff_EBX;
      puVar42 = (uint *)((int)puVar42 + 1);
      cVar30 = (char)((uint)unaff_EBX >> 8);
      param_2[iVar43 + 1] = param_2[iVar43 + 1] + cVar30;
      param_2[iVar43 + 2] = param_2[iVar43 + 2] + cVar30;
      puVar13 = (uint *)(iVar43 + 3);
      unaff_EDI[(int)puVar42 * 4 + 0x46] = unaff_EDI[(int)puVar42 * 4 + 0x46] + cVar30;
      cVar30 = (char)puVar13;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
      *(byte *)puVar13 = *(byte *)puVar13 + cVar30;
    }
    else {
      pbVar36 = unaff_EBP + 1;
      bVar12 = (byte)param_1;
      if (pbVar36 == (byte *)0x0) {
        pbVar44 = (byte *)((int)param_1 + (int)param_3);
        bVar51 = CARRY1(*pbVar44,bVar12);
        *pbVar44 = *pbVar44 + bVar12;
        goto code_r0x0046b54d;
      }
      uVar31 = SUB42(param_2,0);
      out((byte)*puVar38,uVar31);
      bVar51 = CARRY4((uint)param_3,*param_1);
      param_3 = param_3 + *param_1;
      puVar40 = (uint *)((int)puVar38 + 2);
      out(*(byte *)((int)puVar38 + 1),uVar31);
      if (bVar51) {
        *(byte *)puVar40 = *(byte *)puVar40 | bVar12;
      }
      bVar55 = !bVar51 && bVar51;
      abStack_11[0] = (byte)((uint)(abStack_15 + 5) >> 0x18);
      bVar54 = SBORROW4((int)unaff_EDI,1);
      unaff_EDI = unaff_EDI + -1;
      puVar1 = (ushort *)((int)param_1 + 6 + (int)param_3);
      sVar3 = ((ushort)puVar40 & 3) - (*puVar1 & 3);
      bVar52 = 0 < sVar3;
      *puVar1 = *puVar1 + (ushort)bVar52 * sVar3;
      abStack_15[1] = abStack_11[2];
      abStack_15[2] = bStack_6;
      if (!bVar54) {
        puVar39 = (undefined4 *)((longlong)*(int *)(unaff_EBP + 2) * 0x6c6c410d);
        bVar54 = (longlong)(int)puVar39 != (longlong)*(int *)(unaff_EBP + 2) * 0x6c6c410d;
        puVar42 = puVar39 + 1;
        out(*puVar39,uVar31);
        abStack_15[0] = bVar33;
        if (bVar54 || bVar52) {
          bVar55 = true;
          abStack_11[1] = bVar33;
          unaff_EBP = pbVar36;
          puVar40 = puVar42;
          abStack_11[3] = bStack_6;
          uStack_12 = (byte)pbStack_5;
          abStack_11[4] = (byte)pbStack_5;
          if (bVar54) goto joined_r0x0046b574;
          bVar12 = in(uVar31);
          *unaff_EDI = bVar12;
          puVar46 = (undefined1 *)CONCAT13(abStack_11[0],(int3)((uint)unaff_EBX >> 8));
          out(*puVar46,(short)&stack0x00000000);
          *(byte *)((int)in_stack_00000000 + (int)register0x00000010) =
               *(byte *)((int)in_stack_00000000 + (int)register0x00000010) + (char)param_4;
          pbVar36 = param_4 + 1;
          param_4[-0x47] = param_4[-0x47] + bVar33;
          bVar12 = *pbVar36;
          bVar10 = (byte)pbVar36;
          *pbVar36 = *pbVar36 + bVar10;
          *pbVar36 = *pbVar36 + bVar10 + CARRY1(bVar12,bVar10);
          pbVar44 = (byte *)((uint)pbVar36 ^ 0xb5);
          puVar38 = (uint *)(puVar46 + 3);
          bVar60 = *pbVar44;
          bVar26 = (byte)in_stack_00000000;
          *pbVar44 = *pbVar44 + bVar26;
          cVar30 = (char)pbVar44 + 'T';
          param_1 = (uint *)CONCAT31((int3)((uint)pbVar36 >> 8),cVar30 + CARRY1(bVar60,bVar26));
          param_3 = (undefined *)in_stack_00000000;
          param_2 = (undefined *)register0x00000010;
          unaff_EBP = unaff_EBX;
          pbVar36 = unaff_EBX;
          unaff_EDI = unaff_EBX;
          puVar40 = puVar38;
          param_4 = unaff_EBX;
          bVar12 = abStack_11[2];
          bVar10 = bStack_c;
          bVar57 = bStack_b;
          if (SCARRY1((char)pbVar44,'T') == SCARRY1(cVar30,CARRY1(bVar60,bVar26)))
          goto code_r0x0046b53a;
          goto code_r0x0046b5ae;
        }
        goto code_r0x0046b555;
      }
      puVar13 = param_1;
      abStack_15[0] = bVar33;
      abStack_11[1] = bVar33;
      unaff_EBP = pbVar36;
      abStack_11[3] = bStack_6;
      uStack_12 = (byte)pbStack_5;
      abStack_11[4] = (byte)pbStack_5;
      if (!bVar51 && bVar51 || bVar52) goto joined_r0x0046b574;
code_r0x0046b5be:
      bVar55 = CARRY1((byte)param_3,(byte)*puVar13);
      param_3 = (undefined *)CONCAT31((int3)((uint)param_3 >> 8),(byte)param_3 + (byte)*puVar13);
      abStack_15[0] = (char)abStack_15 + 4;
      puVar42 = (uint *)((int)puVar40 + 1);
      out((byte)*puVar40,(short)param_2);
      if (bVar55) {
        *(byte *)puVar42 = *(byte *)puVar42 | (byte)puVar13;
      }
      bVar55 = !bVar55 && bVar55;
      abStack_15[1] = (byte)((uint)(abStack_15 + 4) >> 8);
      abStack_15[2] = (byte)((uint)(abStack_15 + 4) >> 0x10);
      uStack_12 = (byte)((uint)(abStack_15 + 4) >> 0x18);
      bVar51 = SBORROW4((int)unaff_EDI,1);
      unaff_EDI = unaff_EDI + -1;
      puVar1 = (ushort *)((byte *)((int)puVar13 + 6) + (int)param_3);
      sVar3 = ((ushort)puVar42 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
      abStack_11[0] = bVar33;
      abStack_11[1] = bVar11;
      abStack_11[2] = bVar59;
      abStack_11[3] = (byte)pbStack_5;
      abStack_11[4] = bVar9;
      bStack_c = bVar58;
      if (bVar51) {
        unaff_EBP = pbVar36 + 1;
        bVar51 = unaff_EBP == (byte *)0x0;
code_r0x0046b648:
        if (!bVar55 && !bVar51) {
          puVar41 = (uint *)((int)puVar42 + 1);
          out((byte)*puVar42,(short)param_2);
          bVar51 = 0xf7 < (byte)puVar13;
          puVar13 = (uint *)CONCAT31((int3)((uint)puVar13 >> 8),(byte)puVar13 + 8);
          abStack_11[0] = (byte)in_ES;
          abStack_11[1] = (byte)((ushort)in_ES >> 8);
          goto code_r0x0046b650;
        }
        goto code_r0x0046b6af;
      }
code_r0x0046b5dc:
      puVar42 = (uint *)(*(int *)pbVar36 * 0x401104);
      puVar13 = (uint *)0xb5ec0046;
      unaff_EBP = pbVar36;
      pbVar36 = unaff_EDI;
      abStack_1d[4] = bVar33;
      abStack_1d[5] = bVar11;
      abStack_1d[6] = bVar59;
      abStack_1d[7] = (byte)pbStack_5;
code_r0x0046b5eb:
      puVar42 = (uint *)((int)puVar42 + 1);
      bVar55 = CARRY1((byte)*puVar13,(byte)param_3);
      *(byte *)puVar13 = (byte)*puVar13 + (byte)param_3;
      pbVar44 = unaff_EBX + (int)param_2 * 2 + 0x70;
      bVar10 = (byte)param_2;
      bVar12 = bVar10 + *pbVar44;
      bVar51 = CARRY1(bVar10,*pbVar44) || CARRY1(bVar12,bVar55);
      bVar52 = SCARRY1(bVar10,*pbVar44) != SCARRY1(bVar12,bVar55);
      param_2 = (undefined *)CONCAT31((int3)((uint)param_2 >> 8),bVar12 + bVar55);
      unaff_EDI = pbVar36;
      if ((bVar51) || ((byte)(bVar12 + bVar55) == '\0')) goto code_r0x0046b65c;
      bVar52 = SCARRY4((int)abStack_15,1);
      unaff_EDI = pbVar36 + 1;
      bVar12 = in((short)param_2);
      *pbVar36 = bVar12;
      bVar55 = true;
      if (&stack0x00000000 == (undefined1 *)0x14) goto code_r0x0046b660;
      bVar51 = false;
      param_1 = puVar13;
code_r0x0046b5fc:
      unaff_EBP = unaff_EBP + 1;
      bVar55 = unaff_EBP == (byte *)0x0;
      puVar13 = param_1;
      bVar12 = in_stack_ffffffda;
      if (!bVar51 && !bVar55) {
        out((byte)*puVar42,(short)param_2);
        bVar12 = (byte)param_3;
        param_3 = (undefined *)CONCAT31((int3)((uint)param_3 >> 8),bVar12 + (byte)*param_1);
        abStack_1d[0] = (byte)in_ES;
        abStack_1d[1] = (byte)((ushort)in_ES >> 8);
        puVar38 = (uint *)((int)puVar42 + 2);
        out(*(byte *)((int)puVar42 + 1),(short)param_2);
        if (CARRY1(bVar12,(byte)*param_1)) {
          *(byte *)puVar38 = *(byte *)puVar38 | (byte)param_1;
        }
        bVar51 = SBORROW4((int)unaff_EDI,1);
        unaff_EDI = unaff_EDI + -1;
        puVar1 = (ushort *)((byte *)((int)param_1 + 6) + (int)param_3);
        sVar3 = ((ushort)puVar38 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
        uStackY_29 = uVar25;
        bStackY_27 = bVar59;
        in_stack_ffffffda = (byte)pbStack_5;
        in_stack_ffffffdf = bVar33;
        in_stack_ffffffe0 = bVar11;
        goto code_r0x0046b615;
      }
code_r0x0046b663:
      uVar25 = in_ES;
      puVar38 = (uint *)(*(int *)unaff_EBP * 0x69724f0c);
      piVar19 = (int *)segment(in_SS,(short)unaff_EBP + 0x61);
      unaff_EBP = (byte *)(*piVar19 * 0x66654c6c);
      if (bVar55) {
        bVar51 = CARRY1(*unaff_EBX,(byte)param_3);
        *unaff_EBX = *unaff_EBX + (byte)param_3;
        unaff_EDI = unaff_EDI + -1;
        param_1 = puVar13;
        pbVar36 = unaff_EBP;
        puVar42 = puVar38;
        bVar10 = abStack_11[4];
        goto code_r0x0046b687;
      }
      puVar42 = (uint *)((int)puVar38 + 1);
      out((byte)*puVar38,(short)param_2);
      if ((byte *)((int)param_3 + -1) != (byte *)0x0) {
        param_3 = (undefined *)((uint)((int)param_3 + -1) | *(uint *)(unaff_EDI + 0x72));
        puVar38 = (uint *)((int)puVar38 + 5);
        out(*puVar42,(short)param_2);
        uVar31 = uStackY_29;
        bVar10 = bStackY_27;
        if ((longlong)(int)&stack0xffffffdb == (longlong)*(int *)(unaff_EDI + 0x69) * 0x546c616e)
        goto code_r0x0046b692;
        *(byte *)((int)param_3 + (int)param_2) =
             *(byte *)((int)param_3 + (int)param_2) + (char)puVar13;
        goto code_r0x0046b69c;
      }
      param_3 = (undefined *)0x0;
    }
    cVar30 = (char)puVar13;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)((int)puVar13 + 0x80046b7) = *(byte *)((int)puVar13 + 0x80046b7) + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
code_r0x0046b757:
    *(byte *)(puVar13 + -0xfffeffc) = (byte)puVar13[-0xfffeffc] + (char)((uint)param_2 >> 8);
    param_1 = puVar13;
code_r0x0046b75f:
    pbVar36 = (byte *)((int)param_1 + 1);
    iVar43 = CONCAT22((short)((uint)pbVar36 >> 0x10),
                      CONCAT11((char)((uint)pbVar36 >> 8) + (char)param_3,(char)pbVar36)) + 1;
    puVar13 = (uint *)(CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 + (char)param_2) + 1);
code_r0x0046b767:
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),
                               CONCAT11((char)((uint)puVar13 >> 8) + (char)param_2,(char)puVar13));
    bVar33 = in_stack_ffffffdf;
    bVar11 = in_stack_ffffffe0;
code_r0x0046b769:
    pcVar14 = (char *)(CONCAT31((int3)((uint)((int)puVar13 + 1) >> 8),
                                (char)(byte *)((int)puVar13 + 1) + (char)param_3) + 1);
    *pcVar14 = *pcVar14 + (char)param_2;
    (&stack0xffffffdf)[(int)puVar42] = (&stack0xffffffdf)[(int)puVar42] + (char)((uint)param_3 >> 8)
    ;
    pcVar14 = (char *)(((uint)pcVar14 ^ 0x40) + 1);
code_r0x0046b777:
    (param_2 + 0x47)[(int)unaff_EBP] = (param_2 + 0x47)[(int)unaff_EBP] + (char)((uint)param_2 >> 8)
    ;
    bVar10 = (byte)pcVar14;
    *pcVar14 = *pcVar14 + bVar10;
    cVar30 = bVar10 - *unaff_EDI;
    puVar13 = (uint *)CONCAT31((int3)((uint)pcVar14 >> 8),cVar30);
    if (bVar10 < *unaff_EDI) {
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      goto code_r0x0046b7f7;
    }
    if (cVar30 == '\0') {
      puVar13 = (uint *)0x46;
code_r0x0046b7b2:
      pbVar36 = (byte *)((int)puVar42 + 1);
      cVar30 = (char)param_2;
      *(char *)((int)puVar13 * 2) = *(char *)((int)puVar13 * 2) + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + (char)puVar13;
      iVar43 = CONCAT31((int3)((uint)puVar13 >> 8),0x10) + 1;
      iVar43 = CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 * '\x02') + 1;
      cVar7 = (char)param_3;
      iVar43 = CONCAT22((short)((uint)iVar43 >> 0x10),
                        CONCAT11((char)((uint)iVar43 >> 8) + cVar7,(char)iVar43)) + 1;
      iVar43 = CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 + cVar30) + 1;
      iVar43 = CONCAT22((short)((uint)iVar43 >> 0x10),
                        CONCAT11((char)((uint)iVar43 >> 8) + cVar30,(char)iVar43)) + 1;
      pcVar14 = (char *)(CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 + cVar7) + 1);
      *pcVar14 = *pcVar14 + cVar30;
      (&stack0xffffffdf)[(int)pbVar36] =
           (&stack0xffffffdf)[(int)pbVar36] + (char)((uint)param_3 >> 8);
      iVar43 = ((uint)pcVar14 ^ 0x40) + 1;
      pcVar14 = (char *)(((uint)pcVar14 ^ 0x40) + 0x28);
      cVar30 = (char)iVar43;
      *pcVar14 = *pcVar14 + cVar30;
      puVar13 = (uint *)CONCAT22((short)((uint)iVar43 >> 0x10),
                                 CONCAT11((char)((uint)iVar43 >> 8) + (char)((uint)param_2 >> 8),
                                          cVar30));
      unaff_EDI = unaff_EDI + 2;
      *param_2 = *param_2 + cVar7;
      bVar33 = (byte)&stack0xffffffdf;
      bVar11 = (byte)((uint)&stack0xffffffdf >> 8);
      param_3 = (undefined *)((int)param_3 + 1);
      puVar42 = (uint *)((int)puVar42 + 2);
      out(*pbVar36,(short)param_2);
      unaff_EBP = (byte *)(*(int *)(unaff_EBP + 0x61) * 0x6e6f6974);
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      goto code_r0x0046b7fa;
    }
    puVar1 = (ushort *)(&stack0x00000044 + in_GS_OFFSET + (int)param_3 * 2);
    sVar3 = ((ushort)puVar42 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    pbVar36 = (byte *)((int)puVar42 + -1);
    puVar13 = (uint *)0x1340046;
  }
  else {
    uStack_a._0_1_ = (undefined1)((ulonglong)lVar4 >> 0x10);
    uStack_a._1_1_ = (undefined1)((ulonglong)lVar4 >> 0x18);
    uStack_a._0_2_ = (undefined2)((ulonglong)lVar4 >> 0x10);
    bVar51 = (longlong)((int)&uStack_a + 2) != (longlong)*(int *)(unaff_EBP + 0x77) * 0x67617244;
    unaff_EBP = unaff_EBP + 1;
    abStack_11[2] = bVar12;
code_r0x0046b544:
    piVar19 = uStack_a;
    pbVar36 = unaff_EBP + 1;
    if (!bVar51 && pbVar36 != (byte *)0x0) {
      out((byte)*puVar38,(short)param_2);
      bVar51 = 0xf7 < (byte)param_1;
      param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + 8);
      puVar38 = (uint *)((int)puVar38 + 1);
code_r0x0046b54d:
      puVar42 = (uint *)((int)puVar38 + 1);
      out((byte)*puVar38,(short)param_2);
      bVar54 = false;
      if (bVar51) {
        bVar54 = false;
        *(byte *)puVar42 = *(byte *)puVar42 | (byte)param_1;
        puVar13 = param_1;
        abStack_11[1] = bVar33;
        abStack_11[2] = bVar11;
        abStack_11[3] = bStack_6;
        abStack_11[4] = (byte)pbStack_5;
      }
      else {
code_r0x0046b555:
        abStack_11[1] = (char)abStack_15 + 5;
        abStack_11[2] = (byte)((uint)(abStack_15 + 5) >> 8);
        abStack_11[3] = (byte)((uint)(abStack_15 + 5) >> 0x10);
        abStack_11[4] = (byte)((uint)(abStack_15 + 5) >> 0x18);
        puVar13 = param_1;
      }
      bVar55 = SBORROW4((int)unaff_EDI,1);
      unaff_EDI = unaff_EDI + -1;
      puVar1 = (ushort *)((byte *)((int)puVar13 + 6) + (int)param_3);
      sVar3 = ((ushort)puVar42 & 3) - (*puVar1 & 3);
      bVar51 = 0 < sVar3;
      *puVar1 = *puVar1 + (ushort)bVar51 * sVar3;
      unaff_EBP = pbVar36;
      abStack_15[1] = bVar33;
      abStack_15[2] = bVar11;
      uStack_12 = bStack_6;
      abStack_11[0] = (byte)pbStack_5;
      if (bVar55) {
        bVar55 = true;
        bStack_c = bVar9;
        bStack_b = bVar58;
        if ((bVar54) || (bVar52 = true, puVar41 = puVar42, bVar51)) goto code_r0x0046b63e;
code_r0x0046b5d7:
        in_ES = CONCAT11(abStack_15[1],abStack_15[0]);
        abStack_15[0] = (char)abStack_15 + 4;
        abStack_15[1] = (byte)((uint)(abStack_15 + 4) >> 8);
        abStack_15[2] = (byte)((uint)(abStack_15 + 4) >> 0x10);
        uStack_12 = (byte)((uint)(abStack_15 + 4) >> 0x18);
        bStack_c = bVar9;
        bStack_b = bVar58;
        if (!bVar52) goto code_r0x0046b5dc;
        bVar51 = false;
        *(byte *)puVar41 = (byte)*puVar41 | (byte)puVar13;
        unaff_EBP = pbVar36;
code_r0x0046b650:
        puVar42 = (uint *)((int)puVar41 + 1);
        out((byte)*puVar41,(short)param_2);
        if (bVar51) {
          bVar51 = false;
          bVar52 = false;
          *(byte *)puVar42 = *(byte *)puVar42 | (byte)puVar13;
          bVar55 = *(byte *)puVar42 == 0;
          abStack_15[0] = bVar33;
          abStack_15[1] = bVar11;
          abStack_15[2] = bVar59;
          uStack_12 = (byte)pbStack_5;
        }
        else {
          abStack_15[0] = (byte)abStack_15;
          abStack_15[1] = (byte)((uint)abStack_15 >> 8);
          abStack_15[2] = (byte)((uint)abStack_15 >> 0x10);
          uStack_12 = (byte)((uint)abStack_15 >> 0x18);
          bVar52 = SBORROW4((int)unaff_EDI,1);
          unaff_EDI = unaff_EDI + -1;
code_r0x0046b65c:
          puVar1 = (ushort *)((byte *)((int)puVar13 + 6) + (int)param_3);
          sVar3 = ((ushort)puVar42 & 3) - (*puVar1 & 3);
          bVar55 = 0 < sVar3;
          *puVar1 = *puVar1 + (ushort)bVar55 * sVar3;
        }
code_r0x0046b660:
        bVar12 = in_stack_ffffffda;
        abStack_1d[4] = bVar33;
        abStack_1d[5] = bVar11;
        abStack_1d[6] = bVar59;
        abStack_1d[7] = (byte)pbStack_5;
        if (!bVar52) goto code_r0x0046b663;
      }
      else {
        puVar40 = (uint *)((longlong)*(int *)(pbVar36 + 1) * 0x77654e07);
        bVar55 = (longlong)(int)puVar40 != (longlong)*(int *)(pbVar36 + 1) * 0x77654e07;
        bVar52 = &stack0x00000000 == (undefined1 *)0x15;
        param_1 = puVar13;
joined_r0x0046b574:
        uVar31 = SUB42(param_2,0);
        cVar30 = (char)param_1;
        if (!bVar52) {
          param_3 = (undefined *)((int)param_3 + -1);
          puVar42 = (uint *)((int)puVar40 + 1);
          out((byte)*puVar40,uVar31);
          if ((uint *)param_3 != (uint *)0x0) {
            puVar40 = puVar42;
            if (!bVar55) {
              abStack_15[0] = bVar9;
              abStack_15[1] = bVar58;
            }
            goto code_r0x0046b57f;
          }
          *param_2 = *param_2 + cVar30;
          puVar13 = (uint *)((int)param_1 + 1);
          *(byte *)((int)param_1 + -0x47) = *(byte *)((int)param_1 + -0x47) + bVar33;
          param_3 = (undefined *)0x4600;
          pbVar36 = unaff_EDI;
          bStack_c = bVar9;
          bStack_b = bVar58;
          goto code_r0x0046b5eb;
        }
        bVar55 = CARRY4(*puVar40,(uint)param_1);
        *puVar40 = (uint)(*puVar40 + (int)param_1);
code_r0x0046b57f:
        bVar52 = SBORROW4((int)puVar40,1);
        puVar41 = (uint *)((int)puVar40 + -1);
        puVar13 = param_1;
        pbVar36 = unaff_EBP;
        if (!bVar55 && puVar41 != (uint *)0x0) goto code_r0x0046b5d7;
        puVar38 = (uint *)((int)puVar40 + 3);
        out(*puVar41,uVar31);
        if (bVar52) {
          *(byte *)((int)param_3 + (int)param_2) = *(byte *)((int)param_3 + (int)param_2) + cVar30;
code_r0x0046b590:
          *(byte *)((int)param_1 + -0x47) = *(byte *)((int)param_1 + -0x47) + bVar33;
          puVar38 = (uint *)((int)puVar38 + 1);
          ((byte *)((int)param_1 + 1))[(int)param_2] =
               ((byte *)((int)param_1 + 1))[(int)param_2] + bVar11;
          ((byte *)((int)param_1 + 2))[(int)param_2] =
               ((byte *)((int)param_1 + 2))[(int)param_2] + bVar11;
          param_1 = (uint *)((int)param_1 + 3);
          cVar30 = (char)param_3;
          unaff_EBX[0x46b5a4c0] = unaff_EBX[0x46b5a4c0] + cVar30;
          bVar51 = SCARRY1(*(byte *)param_1,cVar30);
          *(byte *)param_1 = *(byte *)param_1 + cVar30;
          bStack_c = bVar9;
          bStack_b = bVar58;
          goto code_r0x0046b5a5;
        }
        bVar51 = SBORROW4((int)param_3,1);
        param_3 = (undefined *)((int)param_3 + -1);
        puVar42 = puVar40 + 1;
        out(*(byte *)puVar38,uVar31);
        if ((uint *)param_3 != (uint *)0x0) {
          param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),cVar30 + '\x11');
          puVar38 = puVar42;
          goto code_r0x0046b590;
        }
        if (!bVar51) {
          puVar42 = (uint *)((longlong)*(int *)(unaff_EBP + 0x44) * 0x74656c65);
          bVar51 = (longlong)(int)puVar42 != (longlong)*(int *)(unaff_EBP + 0x44) * 0x74656c65;
          abStack_1d[4] = bVar33;
          abStack_1d[5] = bVar11;
          abStack_1d[6] = bStack_6;
          abStack_1d[7] = (byte)pbStack_5;
          bStack_c = bVar9;
          bStack_b = bVar58;
          goto code_r0x0046b5fc;
        }
        out((byte)*puVar42,uVar31);
        bVar12 = in_stack_ffffffda;
        bStack_c = bVar9;
        bStack_b = bVar58;
code_r0x0046b6cd:
        pbVar36 = (byte *)((int)puVar42 + 1);
        bVar51 = 0xf7 < (byte)param_1;
        puVar13 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + 8);
        abStack_1d[0] = (byte)in_ES;
        abStack_1d[1] = (byte)((ushort)in_ES >> 8);
        puVar42 = (uint *)((int)puVar42 + 2);
        out(*pbVar36,(short)param_2);
      }
      if (bVar51) {
        *(byte *)puVar42 = (byte)*puVar42 | (byte)puVar13;
        bVar55 = (byte)*puVar42 == 0;
        pbVar36 = unaff_EDI;
      }
      else {
        abStack_1d[0] = (byte)abStack_1d;
        abStack_1d[1] = (byte)((uint)abStack_1d >> 8);
        abStack_1d[2] = (byte)((uint)abStack_1d >> 0x10);
        abStack_1d[3] = (byte)((uint)abStack_1d >> 0x18);
        puVar1 = (ushort *)((byte *)((int)puVar13 + 6) + (int)param_3);
        sVar3 = ((ushort)puVar42 & 3) - (*puVar1 & 3);
        bVar55 = 0 < sVar3;
        *puVar1 = *puVar1 + (ushort)bVar55 * sVar3;
        pbVar36 = unaff_EDI + -1;
      }
      bVar52 = SBORROW4((int)unaff_EDI,1);
      unaff_EDI = pbVar36;
      in_stack_ffffffdf = bVar33;
      in_stack_ffffffe0 = bVar11;
      abStack_1d[4] = bVar33;
      abStack_1d[5] = bVar11;
      abStack_1d[6] = bVar59;
      abStack_1d[7] = (byte)pbStack_5;
      if (!bVar51 && bVar52) goto code_r0x0046b757;
      puVar38 = (uint *)(*(int *)unaff_EBP * 0x69724f0d);
      piVar19 = (int *)segment(in_SS,(short)unaff_EBP + 0x61);
      unaff_EBP = (byte *)((longlong)*piVar19 * 0x6469576c);
      bVar51 = (longlong)(int)unaff_EBP != (longlong)*piVar19 * 0x6469576c;
      puVar42 = puVar38;
      if (bVar55) goto code_r0x0046b767;
      param_3 = (undefined *)((int)param_3 + -1);
      puVar42 = (uint *)((int)puVar38 + 1);
      out((byte)*puVar38,(short)param_2);
      if ((uint *)param_3 != (uint *)0x0) goto code_r0x0046b708;
      goto code_r0x0046b769;
    }
    bStack_c = (byte)puVar38;
    bStack_b = (byte)((uint)puVar38 >> 8);
    uStack_a._0_1_ = (undefined1)((uint)puVar38 >> 0x10);
    uStack_a._2_2_ = SUB42(piVar19,2);
    uStack_a._1_1_ = (undefined1)((uint)puVar38 >> 0x18);
    uStack_a._0_2_ = (undefined2)((uint)puVar38 >> 0x10);
    puVar40 = in_stack_00000000;
code_r0x0046b5ae:
    bVar51 = (longlong)((int)&uStack_a + 1) != (longlong)*(int *)(pbVar36 + 0x77) * 0x67617244;
    unaff_EBP = pbVar36 + 1;
code_r0x0046b5b4:
    bVar10 = abStack_11[4];
    abStack_11[4] = (char)&uStack_a + 1;
    puVar42 = (uint *)((int)puVar38 + 1);
    out((byte)*puVar38,(short)param_2);
    pbVar36 = unaff_EBP + 2;
    in_stack_00000000 = puVar40;
    if (!bVar51 && pbVar36 != (byte *)0x0) {
      puVar40 = (uint *)((int)puVar38 + 2);
      out(*(byte *)puVar42,(short)param_2);
      puVar13 = param_1;
      goto code_r0x0046b5be;
    }
    bVar12 = in_stack_ffffffda;
    if (pbVar36 != (byte *)0x0) {
      *(byte *)((int)param_3 + (int)param_2) =
           *(byte *)((int)param_3 + (int)param_2) + (char)param_1;
      puVar13 = (uint *)((int)param_1 + 1);
      *(byte *)((int)param_1 + -0x47) = *(byte *)((int)param_1 + -0x47) + bVar33;
      *(byte *)((int)param_1 + 0x46b631) = *(byte *)((int)param_1 + 0x46b631) + (char)param_2;
      *param_2 = *param_2 | bVar33;
      bVar51 = *param_2 == 0;
      bStack_c = (byte)((uint)((int)&uStack_a + 1) >> 8);
      bStack_b = (byte)((uint)((int)&uStack_a + 1) >> 0x10);
      uStack_a._0_1_ = (undefined1)((uint)((int)&uStack_a + 1) >> 0x18);
      puVar42 = (uint *)((longlong)*(int *)(unaff_EBP + 0x58) * 0x53776569);
      bVar55 = (longlong)(int)puVar42 != (longlong)*(int *)(unaff_EBP + 0x58) * 0x53776569;
      unaff_EBP = pbVar36;
      abStack_11[0] = bVar33;
      abStack_11[1] = bVar11;
      abStack_11[2] = bVar59;
      abStack_11[3] = (byte)pbStack_5;
code_r0x0046b63e:
      bVar12 = abStack_15[0];
      abStack_15[0] = (char)abStack_15 + 4;
      if (!bVar55) {
        puVar42 = (uint *)((longlong)*(int *)(unaff_EBP + 0x4d) * 0x4565766f);
        bVar55 = (longlong)(int)puVar42 != (longlong)*(int *)(unaff_EBP + 0x4d) * 0x4565766f;
        abStack_15[0] = bVar12;
        goto code_r0x0046b648;
      }
      abStack_15[1] = (byte)((uint)(abStack_15 + 4) >> 8);
      abStack_15[2] = (byte)((uint)(abStack_15 + 4) >> 0x10);
      uStack_12 = (byte)((uint)(abStack_15 + 4) >> 0x18);
      goto code_r0x0046b6af;
    }
code_r0x0046b687:
    abStack_11[4] = bVar10;
    unaff_EBP = pbVar36;
    puVar38 = puVar42;
    if (bVar51) {
      unaff_EDI = unaff_EDI + -1;
      goto code_r0x0046b75f;
    }
code_r0x0046b689:
    piVar19 = (int *)segment(in_SS,(short)unaff_EBP + 0x61);
    unaff_EBP = (byte *)(*piVar19 * 0x706f546c);
    puVar13 = param_1;
    uVar25 = uStackY_29;
    uVar31 = uStackY_29;
    bVar10 = bStackY_27;
code_r0x0046b692:
    bStackY_27 = bVar10;
    uStackY_29 = uVar31;
    param_3 = (undefined *)((int)param_3 + -1);
    puVar42 = (uint *)((int)puVar38 + 1);
    out((byte)*puVar38,(short)param_2);
    if ((uint *)param_3 != (uint *)0x0) {
      puVar13 = (uint *)CONCAT31((int3)((uint)puVar13 >> 8),(char)puVar13 + '\x11');
      puVar38 = puVar42;
code_r0x0046b69c:
      puVar40 = (uint *)((int)puVar13 + 1);
      *(byte *)((int)puVar13 + -0x47) = *(byte *)((int)puVar13 + -0x47) + bVar33;
code_r0x0046b6a0:
      *(byte *)((int)puVar40 + (int)param_2) = *(byte *)((int)puVar40 + (int)param_2) + bVar11;
      puVar42 = (uint *)((int)puVar38 + 1);
      in_stack_ffffffda = bVar12;
      goto code_r0x0046b6a4;
    }
    bVar51 = (longlong)(int)abStack_1d !=
             (longlong)*(int *)(&stack0x00000043 + (int)puVar42 * 2) * 0x746e4907;
    pbVar36 = unaff_EDI;
code_r0x0046b708:
    bVar10 = abStack_1d[0];
    in_stack_ffffffdf = (byte)in_CS;
    in_stack_ffffffe0 = (byte)((ushort)in_CS >> 8);
    unaff_EDI = pbVar36 + -1;
    cVar30 = (char)puVar13;
    if (bVar51) {
      pcVar14 = (char *)((uint)puVar13 ^ 0x40);
      bVar33 = in_stack_ffffffdf;
      bVar11 = in_stack_ffffffe0;
      goto code_r0x0046b777;
    }
    piVar19 = (int *)segment(in_SS,(short)unaff_EBP + 0x61);
    iVar43 = *piVar19;
    unaff_EBP = (byte *)((longlong)iVar43 * 0x6965486c);
    abStack_1d[0] = (char)abStack_1d + 4;
    puVar39 = (undefined4 *)segment(in_SS,(short)&stack0xffffffdf + -4);
    *puVar39 = 0x6e490774;
    if (unaff_EDI != (byte *)0x0) goto code_r0x0046b720;
    abStack_1d[1] = (byte)((uint)(abStack_1d + 4) >> 8);
    abStack_1d[2] = (byte)((uint)(abStack_1d + 4) >> 0x10);
    abStack_1d[3] = (byte)((uint)(abStack_1d + 4) >> 0x18);
    if ((longlong)(int)unaff_EBP == (longlong)iVar43 * 0x6965486c) {
      puVar42 = (uint *)(*(int *)(unaff_EBX + 0x74) * 0x46b7dc);
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      *(byte *)puVar13 = (byte)*puVar13 + cVar30;
      param_3 = (undefined *)((int)param_3 + -1);
      if ((uint *)param_3 != (uint *)0x0 && (byte)*puVar13 != 0) goto code_r0x0046b769;
      goto code_r0x0046b7b2;
    }
code_r0x0046b7f7:
    *(byte *)(puVar13 + (int)unaff_EDI) =
         (byte)puVar13[(int)unaff_EDI] + (char)((uint)unaff_EBX >> 8);
code_r0x0046b7fa:
    cVar30 = (char)puVar13;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)puVar13 = (byte)*puVar13 + cVar30;
    *(byte *)((int)puVar42 + -0x47) = *(byte *)((int)puVar42 + -0x47) + (char)param_3;
    pbVar36 = (byte *)((int)puVar42 + 2);
    *(byte *)((int)param_3 + (int)puVar13) =
         *(byte *)((int)param_3 + (int)puVar13) + (char)((uint)param_2 >> 8);
  }
  *(byte *)puVar13 = (byte)*puVar13 + (char)puVar13;
  iVar43 = CONCAT31((int3)((uint)puVar13 >> 8),0x10) + 1;
  iVar43 = CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 * '\x02') + 1;
  cVar30 = (char)param_3;
  iVar43 = CONCAT22((short)((uint)iVar43 >> 0x10),
                    CONCAT11((char)((uint)iVar43 >> 8) + cVar30,(char)iVar43)) + 1;
  bVar9 = (byte)param_2;
  iVar43 = CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 + bVar9) + 1;
  iVar43 = CONCAT22((short)((uint)iVar43 >> 0x10),
                    CONCAT11((char)((uint)iVar43 >> 8) + bVar9,(char)iVar43)) + 1;
  pcVar14 = (char *)(CONCAT31((int3)((uint)iVar43 >> 8),(char)iVar43 + cVar30) + 1);
  *pcVar14 = *pcVar14 + bVar9;
  (&stack0xffffffdf)[(int)pbVar36] = (&stack0xffffffdf)[(int)pbVar36] + (char)((uint)param_3 >> 8);
  pcVar14 = (char *)(((uint)pcVar14 ^ 0x40) + 1);
  *pcVar14 = *pcVar14 + cVar30;
  cVar30 = in((short)param_2);
  piVar19 = (int *)CONCAT31((int3)((uint)pcVar14 >> 8),cVar30);
  puVar38 = (uint *)(pbVar36 + 1);
  *(char *)((int)piVar19 + 0xe0046e9) = *(char *)((int)piVar19 + 0xe0046e9) + cVar30;
  *(char *)piVar19 = (char)*piVar19 + cVar30;
  *(char *)piVar19 = (char)*piVar19 + cVar30;
  *param_3 = (byte)*(uint *)param_3 + cVar30;
  *(char *)piVar19 = (char)*piVar19 + cVar30;
  *(byte *)((int)(piVar19 + 0x150010) + (int)param_2) =
       *(byte *)((int)(piVar19 + 0x150010) + (int)param_2) + bVar9;
  iVar43 = *piVar19;
  *(char *)piVar19 = (char)*piVar19 + cVar30;
  uVar61 = SUB41(abStack_1d,0);
  uVar62 = (undefined1)((uint)abStack_1d >> 8);
  uVar63 = (undefined1)((uint)abStack_1d >> 0x10);
  uStack_1e = (undefined1)((uint)abStack_1d >> 0x18);
  cVar56 = SUB41(unaff_EBX,0);
  bVar57 = (byte)((uint)unaff_EBX >> 8);
  bVar58 = (byte)((uint)unaff_EBX >> 0x10);
  bVar10 = (byte)((uint)unaff_EBX >> 0x18);
  pbVar36 = unaff_EBX;
  if (SCARRY1((char)iVar43,cVar30)) {
    *puVar38 = *puVar38 << 0x18 | *puVar38 >> 8;
    *(byte *)((int)param_3 + 0x7fb40043) =
         *(byte *)((int)param_3 + 0x7fb40043) + (char)cVar56 + ((*puVar38 & 1) != 0);
    puVar40 = (uint *)((int)param_3 + 1);
    piVar19 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),(char)cVar56 + bVar57);
    *(ushort *)unaff_EBX = CONCAT11(bVar11,bVar33);
    *(byte *)((int)param_3 + 0x44) =
         (byte)*(uint *)((int)param_3 + 0x44) + bVar57 + CARRY1((byte)cVar56,bVar57);
    bVar11 = bVar57;
    bVar59 = bVar58;
  }
  else {
    bVar33 = *unaff_EDI;
    *unaff_EDI = *unaff_EDI + cVar30;
    cVar56 = SUB41(&stack0xffffffdf,0);
    bVar11 = (byte)((uint)&stack0xffffffdf >> 8);
    bVar59 = (byte)((uint)&stack0xffffffdf >> 0x10);
    bVar60 = (byte)((uint)&stack0xffffffdf >> 0x18);
    uStackY_29 = SUB42(unaff_EBX,0);
    puVar40 = (uint *)param_3;
    bStackY_27 = bVar58;
    bVar12 = bVar10;
    bVar10 = bVar60;
    if ((SCARRY1(bVar33,cVar30)) &&
       (puVar40 = (uint *)((int)param_3 + -1), puVar40 == (uint *)0x0 || *unaff_EDI == 0)) {
      *(byte *)piVar19 = (char)*piVar19 + bVar9;
      param_2 = (undefined *)
                CONCAT13(uStack_12,CONCAT12(abStack_15[2],CONCAT11(abStack_15[1],abStack_15[0])));
      puVar40 = (uint *)CONCAT13(abStack_11[3],
                                 CONCAT12(abStack_11[2],CONCAT11(abStack_11[1],abStack_11[0])));
      piVar19 = (int *)CONCAT13((undefined1)uStack_a,
                                CONCAT12(bStack_b,CONCAT11(bStack_c,abStack_11[4])));
      pbVar36 = (byte *)(CONCAT13(abStack_1d[7],
                                  CONCAT12(abStack_1d[6],CONCAT11(abStack_1d[5],abStack_1d[4]))) + 1
                        );
      unaff_EBP = abStack_1d;
      puVar38 = (uint *)&stack0xffffffdf;
      unaff_EDI = unaff_EBX;
    }
    else {
      puVar38 = (uint *)((longlong)*(int *)(unaff_EBP + 0x38) * 0x40046b8);
      *piVar19 = (int)((int)piVar19 +
                      (uint)((longlong)(int)puVar38 !=
                            (longlong)*(int *)(unaff_EBP + 0x38) * 0x40046b8) + *piVar19);
      *(char *)piVar19 = (char)*piVar19 + cVar30;
      param_2 = (undefined *)CONCAT31((int3)((uint)param_2 >> 8),bVar9 | unaff_EBX[0x70]);
      if ((bVar9 | unaff_EBX[0x70]) != 0) {
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)((int)piVar19 + 0x46b9) = *(char *)((int)piVar19 + 0x46b9) + (char)puVar40;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        *(char *)piVar19 = (char)*piVar19 + cVar30;
        pbVar36 = (byte *)((int)puVar40 + (int)unaff_EDI * 4 + 0x46);
        *pbVar36 = *pbVar36 + (char)((uint)pcVar14 >> 8);
        *(char *)((int)piVar19 + -0x47) = *(char *)((int)piVar19 + -0x47) + bVar57;
        (param_2 + 0x34040000)[(int)piVar19] = (param_2 + 0x34040000)[(int)piVar19] + cVar30;
        pcVar37 = (code *)swi(3);
        uStackY_2d = (code *)puVar38;
        (*pcVar37)();
        return;
      }
    }
  }
  cVar7 = (char)((uint)pbVar36 >> 8);
  *(char *)((int)piVar19 + 0x43) = *(char *)((int)piVar19 + 0x43) + cVar7;
  cVar34 = (char)pbVar36;
  *(char *)piVar19 = (char)*piVar19 + cVar34;
  uVar25 = (undefined2)((uint)piVar19 >> 0x10);
  cVar30 = in(0xd9);
  cVar23 = (char)((uint)piVar19 >> 8) + cVar7 + cVar34;
  cVar7 = cVar30 + -0x23;
  uVar17 = CONCAT31((int3)(CONCAT22(uVar25,CONCAT11(cVar23,cVar30)) >> 8),cVar7);
  pbVar28 = (byte *)((int)puVar40 + 2);
  *(char *)((int)unaff_EDI * 5) = *(char *)((int)unaff_EDI * 5) + (char)param_2;
  pbVar44 = (byte *)((int)puVar38 + 1);
  pcVar14 = (char *)(uVar17 + 0xa400437b);
  cVar30 = (char)((uint)pbVar28 >> 8);
  *pcVar14 = *pcVar14 + cVar30;
  if ((POPCOUNT(*pcVar14) & 1U) == 0) {
    pcVar14 = (char *)((int)&uStack_a + (int)unaff_EDI * 2);
    cVar32 = (char)((uint)param_2 >> 8);
    *pcVar14 = *pcVar14 + cVar32;
    unaff_EDI[(int)pbVar36 * 2 + 0x66c80043] = unaff_EDI[(int)pbVar36 * 2 + 0x66c80043] + cVar7;
    *pbVar44 = *pbVar44 + cVar30;
    unaff_EDI[(int)unaff_EBP * 2 + 0x43] = unaff_EDI[(int)unaff_EBP * 2 + 0x43] + cVar7;
    cVar27 = (char)pbVar28;
    cVar23 = cVar23 + cVar27;
    cVar8 = cVar7 + (char)param_2;
    pcVar14 = (char *)CONCAT31((int3)(CONCAT22(uVar25,CONCAT11(cVar23,cVar7)) >> 8),cVar8);
    pcVar14[-0x23ffbc72] = pcVar14[-0x23ffbc72] + cVar32;
    param_2[0x43] = param_2[0x43] + cVar30;
    pcVar14[0x60] = pcVar14[0x60] + cVar27;
    pbVar36[(int)unaff_EBP * 2 + 0x6b040048] = pbVar36[(int)unaff_EBP * 2 + 0x6b040048] + cVar27;
    *pcVar14 = *pcVar14 + cVar34 + '\x06';
    pbVar44 = puStackY_49 + 1;
    out(*puStackY_49,(short)param_2);
    cVar23 = cVar23 + cVar8;
    uVar17 = (uint)CONCAT11(cVar23,cVar8);
    bVar9 = in((short)param_2);
    *unaff_EDI = bVar9;
    puStackY_49[(int)(unaff_EDI + 1) * 2 + -0x709fffbc] =
         puStackY_49[(int)(unaff_EDI + 1) * 2 + -0x709fffbc] + cVar23;
  }
  pbVar28[(int)pbVar44 * 2] = pbVar28[(int)pbVar44 * 2] + (char)uVar17;
  pbVar36 = (byte *)((int)puVar40 + (int)pbVar44 * 2 + 0x45);
  *pbVar36 = *pbVar36 + cVar30;
  iVar43 = CONCAT13(bVar12,CONCAT12(bStackY_27,uStackY_29));
  *(char *)(iVar43 + 0x71) = *(char *)(iVar43 + 0x71) + (char)iStackY_35 + '\x01';
  pcVar35 = (code *)(iStackY_35 + 2);
  cVar7 = (char)uStackY_31;
  *(char *)(iVar43 + -0x53ffb926) = *(char *)(iVar43 + -0x53ffb926) + cVar7;
  in(0x46);
  uVar6 = (ushort)uStackY_29 >> 8;
  in(0x46);
  cVar30 = in(0x46);
  *pcVar35 = (code)((char)*pcVar35 + cVar30);
  uStackY_29 = 0xb969;
  bStackY_27 = 0x46;
  (*(code *)&stack0xffffffdb)
            (CONCAT31(CONCAT21((short)((uint)iVar43 >> 0x10),
                               (char)uVar6 + (char)((uint)uStackY_31 >> 8) + cVar7),cVar30),
             uStackY_31,CONCAT11((char)((uint)uStackY_2d >> 8) + cVar7,(char)uStackY_2d));
  uStackY_29 = 0xb96b;
  bStackY_27 = 0x46;
  pbVar36 = &stack0xffffffdb;
  uVar15 = (*pcVar35)();
  *(int *)((int)extraout_EDX * 9) = *(int *)((int)extraout_EDX * 9) + 1;
  puVar38 = (uint *)(iStackY_41 + 1);
  bVar12 = (byte)extraout_ECX;
  *puVar38 = *puVar38 << (bVar12 & 0x1f) | *puVar38 >> 0x20 - (bVar12 & 0x1f);
  pcVar16 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)uVar15 >> 0x10),
                                              CONCAT11((char)((uint)uVar15 >> 8) +
                                                       (char)((uint)pcVar35 >> 8),(char)uVar15)) >>
                                    8),(char)uVar15) | 0xd8);
  puVar39 = (undefined4 *)(iStackY_41 + 2);
  cVar2 = *pcVar35;
  *pcVar35 = (code)((char)*pcVar35 + bVar12);
  uStackY_29 = SUB42(&stack0xffffffdb,0);
  bStackY_27 = (byte)((uint)&stack0xffffffdb >> 0x10);
  pcVar37 = (code *)&uStackY_2d;
  uStackY_2d = pcVar35;
  pcVar14 = extraout_ECX;
  pcVar18 = extraout_EDX;
  if (SCARRY1((char)cVar2,bVar12)) {
code_r0x0046b9ef:
    pcVar14 = pcVar14 + 1;
    pcVar14[(int)pcVar16] = pcVar14[(int)pcVar16] + (char)((uint)pcVar14 >> 8);
    piVar19 = (int *)((int)pcVar35 * 9 + 0x10046);
    *piVar19 = *piVar19 + -1;
    cVar30 = (char)pcVar16;
    *pcVar16 = *pcVar16 + cVar30;
    *pcVar16 = *pcVar16 + cVar30;
    pcVar16[-0x80000000] = pcVar16[-0x80000000] + cVar30;
    piVar19 = (int *)((uint)pcVar16 | 0x6f430500);
    uVar61 = in((short)pcVar18);
    *puStackY_45 = uVar61;
    out(*puVar39,(short)pcVar18);
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *piVar19 = (int)(*piVar19 + (int)piVar19);
                    /* WARNING: Could not recover jumptable at 0x0046ba14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*piVar19)();
    return;
  }
  lVar4 = (longlong)*(int *)(iStackY_3d + 0x56) * -0x77889a97;
  puVar45 = (undefined4 *)lVar4;
  pcVar14 = &cRam0b070046;
  if ((int)puVar45 != lVar4) {
    *pcVar16 = *pcVar16;
    pcVar16[0x4305000d] = pcVar16[0x4305000d] + (char)pcVar16;
    puVar39 = puVar45 + (uint)bVar53 * -2 + 1;
    out(*puVar45,(short)extraout_EDX);
    goto code_r0x0046b9ef;
  }
  pcVar14 = (char *)(iStackY_35 + 3);
  *puStackY_45 = *puStackY_45;
  cVar30 = *extraout_EDX;
  *extraout_EDX = *extraout_EDX + 'F';
  if (!SCARRY1(cVar30,'F')) {
    puVar46 = (undefined1 *)(*(int *)(iStackY_3d + 0x56) * 0x1c776569);
    pcVar18 = (char *)CONCAT31(0x34f800,-0x74 - *pcVar14);
    *pcVar18 = *pcVar18 + (-0x74 - *pcVar14);
    puVar38 = (uint *)(*pcRam0b070089)();
    cVar30 = (char)puVar38;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar30;
    *(char *)puVar38 = (char)*puVar38 + cVar30;
    *(char *)puVar38 = (char)*puVar38 + cVar30;
    *(char *)puVar38 = (char)*puVar38 + cVar30;
    *(char *)puVar38 = (char)*puVar38;
    *(char *)puVar38 = (char)*puVar38 + cVar30;
    uVar17 = (uint)puVar38 | *puVar38;
    out(*puVar46,(short)extraout_EDX_00);
    *(char *)(uVar17 + 0x67696c41) = *(char *)(uVar17 + 0x67696c41) + (char)extraout_EDX_00;
    pcVar18 = (char *)(uVar17 + 0x67696c42);
    *(char *)(uVar17 + 0x67696c43) =
         *(char *)(uVar17 + 0x67696c43) + (char)((uint)extraout_ECX_00 >> 8);
    pcVar35 = (code *)CONCAT31((int3)(CONCAT22((short)((uint)pcVar14 >> 0x10),
                                               CONCAT11((char)((uint)pcVar14 >> 8) * '\x02',
                                                        (char)pcVar14)) >> 8),(char)pcVar14 * '\x02'
                              );
    puVar39 = (undefined4 *)(puVar46 + (uint)bVar53 * -2 + 2);
    cVar30 = (char)pcVar18;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar30;
    *pcVar18 = *pcVar18 + cVar30;
    *pcVar18 = *pcVar18 + cVar30;
    *pcVar18 = *pcVar18 + cVar30;
    *pcVar18 = *pcVar18;
    *(char *)(uVar17 + 0xa86f6c4e) = *(char *)(uVar17 + 0xa86f6c4e) + cVar30;
    puVar1 = (ushort *)(extraout_ECX_00 + iStackY_3d * 2 + 0x76);
    sVar3 = ((ushort)puVar39 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
    pcVar16 = (char *)CONCAT31((int3)((uint)pcVar18 >> 8),0xeb);
    pcVar14 = extraout_ECX_00;
    pcVar18 = extraout_EDX_00;
    goto code_r0x0046b9ef;
  }
  cRam0b070046 = cRam0b070046 + 'F';
  cRam34f80046 = cRam34f80046 + -0x2e;
  cRam85020054 = cRam85020054 + 'F';
  uVar31 = CONCAT11(bVar11,cVar56);
  pbVar28 = (byte *)CONCAT13(bVar10,CONCAT12(bVar59,uVar31));
  pbVar29 = (byte *)CONCAT13(uStack_1e,CONCAT12(uVar63,CONCAT11(uVar62,uVar61)));
  iVar43 = CONCAT13(abStack_1d[3],CONCAT12(abStack_1d[2],CONCAT11(abStack_1d[1],abStack_1d[0])));
  uVar15 = segment(in_SS,(short)(abStack_1d + 4) + -4);
  *(byte **)uVar15 = abStack_1d + 4;
  out(*(undefined4 *)pcVar35,uVar31);
  abStack_1d[0] = (byte)&stack0xffffffdb;
  abStack_1d[1] = (byte)((uint)&stack0xffffffdb >> 8);
  abStack_1d[2] = (byte)((uint)&stack0xffffffdb >> 0x10);
  abStack_1d[3] = (byte)((uint)&stack0xffffffdb >> 0x18);
  puVar38 = (uint *)(iVar43 + 1);
  *(char *)(iVar43 + -0x5b00fffe) = *(char *)(iVar43 + -0x5b00fffe) + abStack_1d[0];
  *puVar38 = (uint)(*puVar38 + (int)puVar38);
  bVar9 = (byte)puVar38;
  *(byte *)puVar38 = *(byte *)puVar38 + bVar9;
  *(byte *)puVar38 = *(byte *)puVar38 + bVar9;
  pbVar44 = (byte *)(iVar43 + -0x7fffffff);
  bVar12 = *pbVar44;
  *pbVar44 = *pbVar44 + bVar9;
  uVar25 = TaskRegister();
  *(undefined2 *)pcVar14 = uVar25;
  pcVar47 = pcVar35 + (uint)bVar53 * -8 + 5;
  pbVar44 = &stack0xffffffdb;
  if (CARRY1(bVar12,bVar9)) {
code_r0x0046bab1:
    *puVar38 = (uint)(*puVar38 + (int)puVar38);
    *(int *)pbVar29 = *(int *)pbVar29 + 1;
    bVar11 = (byte)puVar38;
    *(byte *)puVar38 = (byte)*puVar38 + bVar11;
    *(byte *)puVar38 = (byte)*puVar38 + bVar11;
    *(byte *)puVar38 = (byte)*puVar38 + bVar11;
    *(byte *)puVar38 = (byte)*puVar38;
    pbVar36 = (byte *)((int)puVar38 + 0x530f0012);
    bVar12 = *pbVar36;
    *pbVar36 = *pbVar36 + bVar11;
    uVar62 = 0x6f;
    uVar63 = 0x77;
    uStack_1e = 0x4d;
    abStack_1d[0] = 0x61;
    if (CARRY1(bVar12,bVar11)) {
      bVar51 = CARRY1((byte)*puVar38,bVar11);
      *(byte *)puVar38 = (byte)*puVar38 + bVar11;
      pbVar36 = pbVar44;
      pcVar48 = pcVar47;
      pcVar18 = pcVar14;
      goto code_r0x0046bafc;
    }
    *(byte *)puVar38 = (byte)*puVar38 + bVar11;
    *(byte *)puVar38 = (byte)*puVar38 + bVar11;
    *(byte *)puVar38 = (byte)*puVar38 + bVar11;
    *(byte *)puVar38 = (byte)*puVar38;
    pbVar36 = (byte *)((int)puVar38 + 0x44190015);
    bVar12 = *pbVar36;
    *pbVar36 = *pbVar36 + bVar11;
    bVar55 = *pbVar36 == 0;
    bVar51 = false;
    if (CARRY1(bVar12,bVar11)) {
      *(byte *)((int)puVar38 + 3) = *(byte *)((int)puVar38 + 3) + bVar11 + 1;
      pbVar36 = (byte *)((int)puVar38 + 2);
      cVar30 = (char)pbVar36 + *pbVar36;
      pcVar14 = (char *)CONCAT31((int3)((uint)pbVar36 >> 8),cVar30);
      *(int *)pbVar29 = *(int *)pbVar29 + 1;
      *pcVar14 = *pcVar14 + cVar30;
      *pcVar14 = *pcVar14 + cVar30;
      *pcVar14 = *pcVar14 + cVar30;
      abStack_1d[0] = 0x61;
      uStack_1e = 0x4d;
      uVar63 = 0x77;
      uVar62 = 0x6f;
      *pcVar14 = *pcVar14;
      pcVar14[0x480c0018] = pcVar14[0x480c0018] + cVar30;
      goto code_r0x0046bbcd;
    }
code_r0x0046bb50:
    puVar39 = (undefined4 *)segment(in_SS,(short)&stack0xffffffe0 + -4);
    *puVar39 = pbVar44;
    in_stack_00000000 = puVar38;
    if (bVar55) {
code_r0x0046bbb5:
      pbVar36 = (byte *)((int)in_stack_00000000 + 1);
      cVar30 = (char)pbVar36 + *pbVar36;
      pbVar20 = (byte *)CONCAT31((int3)((uint)pbVar36 >> 8),cVar30);
      *(int *)(pbVar20 + 2) = *(int *)(pbVar20 + 2) + 1;
      *(byte **)pbVar20 = pbVar20 + *(int *)pbVar20;
      *pbVar20 = *pbVar20 + cVar30;
      goto code_r0x0046bbc1;
    }
    if (bVar51) {
      pbVar36 = (byte *)((int)puVar38 + (int)pbVar29 * 2);
      *pbVar36 = *pbVar36 + (char)pbVar29;
      goto code_r0x0046bbcd;
    }
    iVar43 = *(int *)(pbVar44 + 0x61);
    pcVar48 = pcVar47 + (uint)bVar53 * -2 + 1;
    out(*pcVar47,(short)pbVar28);
    pcVar35 = pcVar37 + -0x50;
    sVar3 = ((short)abStack_1d + 4U & 3) - (*(ushort *)pcVar35 & 3);
    *(ushort *)pcVar35 = *(ushort *)pcVar35 + (ushort)(0 < sVar3) * sVar3;
    bVar12 = ((char)puVar38 - *pbVar44) -
             ((longlong)(int)(abStack_1d + 4) != (longlong)iVar43 * 0x7369446c);
    pbVar20 = (byte *)CONCAT31((int3)((uint)puVar38 >> 8),bVar12);
    *pbVar28 = *pbVar28 ^ bVar12;
    *pbVar28 = *pbVar28 ^ bVar12;
    pbVar36 = (byte *)CONCAT22((short)((uint)pbVar44 >> 0x10),
                               CONCAT11((char)((uint)pbVar44 >> 8) << 2,(char)pbVar44));
    *(byte **)pbVar20 = pbVar20 + *(int *)pbVar20;
    *pbVar20 = *pbVar20 + bVar12;
    *pbVar20 = *pbVar20 + bVar12;
    pbVar20[-0x80000000] = pbVar20[-0x80000000] + bVar12;
    abStack_1d[1] = (byte)((ushort)in_SS >> 8);
    pcVar18 = pcVar14;
code_r0x0046bb7f:
    bVar12 = *pbVar28;
    *pbVar28 = *pbVar28 + (byte)pbVar29;
    pbVar44 = pbVar28;
    if (CARRY1(bVar12,(byte)pbVar29)) goto code_r0x0046bbe5;
  }
  else {
    pcVar18 = (char *)(iStackY_35 + 7 + (uint)bVar53 * -8);
    uVar15 = in(uVar31);
    *(undefined4 *)pcVar14 = uVar15;
    bVar51 = false;
    pcVar37 = (code *)&uStackY_2d;
    pcVar48 = pcVar47;
    if (pcVar47 != (code *)0x0) {
      pcVar18 = (char *)&uRam103c776f;
      pbVar28 = (byte *)CONCAT13(uStack_1e,CONCAT12(uVar63,CONCAT11(uVar62,uVar61)));
      pcVar14 = (char *)CONCAT13(abStack_1d[7],
                                 CONCAT12(abStack_1d[6],CONCAT11(abStack_1d[5],abStack_1d[4])));
      *pcVar14 = *pcVar14 + abStack_1d[4];
      uVar24 = (undefined3)((uint)pcVar14 >> 8);
      piVar19 = (int *)CONCAT31(uVar24,1);
      pbVar36 = (byte *)CONCAT22(CONCAT11(bVar10,bVar59),CONCAT11(bVar11 << 2,cVar56));
      *piVar19 = (int)(*piVar19 + (int)piVar19);
      *(char *)piVar19 = (char)*piVar19 + '\x01';
      *(char *)piVar19 = (char)*piVar19 + '\x01';
      pbVar44 = (byte *)(piVar19 + -0x20000000);
      bVar12 = *pbVar44;
      *pbVar44 = *pbVar44 + 1;
      bVar11 = (char)*piVar19 + 1;
      cVar30 = bVar11 + (0xfe < bVar12);
      puVar38 = (uint *)CONCAT31(uVar24,cVar30);
      rcpps(in_XMM5,*(undefined1 (*) [16])((int)puVar38 + 0x6f));
      if (((char)*piVar19 == -1 || CARRY1(bVar11,0xfe < bVar12)) || cVar30 == '\0') {
        pcVar14 = (char *)CONCAT13(uStack_12,
                                   CONCAT12(abStack_15[2],CONCAT11(abStack_15[1],abStack_15[0])));
        pcVar47 = (code *)CONCAT13(abStack_11[3],
                                   CONCAT12(abStack_11[2],CONCAT11(abStack_11[1],abStack_11[0])));
        pcVar37 = (code *)CONCAT13((undefined1)uStack_a,
                                   CONCAT12(bStack_b,CONCAT11(bStack_c,abStack_11[4])));
        pbVar28 = (byte *)CONCAT31((int3)in_stack_00000000,uStack_1);
        pbVar29 = (byte *)CONCAT31(param_4._0_3_,(char)((uint)in_stack_00000000 >> 0x18));
        puVar38 = (uint *)CONCAT31(param_5,param_4._3_1_);
        pbVar44 = pbStack_5;
        goto code_r0x0046bab1;
      }
      bVar51 = CARRY1(*pbVar36,(byte)cVar56);
      *pbVar36 = *pbVar36 + (char)cVar56;
      pbVar29 = &stack0xffffffdb;
      pcVar37 = pcVar35;
      pcVar48 = (code *)&uStackY_2d;
    }
code_r0x0046bafc:
    *(char *)((int)puVar38 * 2) = *(char *)((int)puVar38 * 2) + '\x1b' + bVar51;
    pbVar44 = (byte *)((int)puVar38 + 1);
    *pbVar44 = *pbVar44 + (char)pbVar28;
    puVar39 = (undefined4 *)CONCAT31((int3)((uint)pbVar44 >> 8),(char)pbVar44 + *pbVar44);
    abStack_1d[0] = 5;
    abStack_1d[1] = 0xbb;
    abStack_1d[2] = 0x46;
    abStack_1d[3] = '\0';
    pcVar14 = (char *)(*(code *)*puVar39)(puVar39,pbVar28,pbVar29);
    uVar24 = (undefined3)((uint)pcVar14 >> 8);
    bVar10 = (char)pcVar14 + *pcVar14;
    pbVar20 = (byte *)CONCAT31(uVar24,bVar10);
    *(int *)extraout_ECX_01 = *(int *)extraout_ECX_01 + 1;
    *pbVar20 = *pbVar20 + bVar10;
    *pbVar20 = *pbVar20 + bVar10;
    *pbVar20 = *pbVar20 + bVar10;
    *pbVar20 = *pbVar20;
    pbVar44 = pbVar20 + 0x441b0014;
    bVar12 = *pbVar44;
    *pbVar44 = *pbVar44 + bVar10;
    bVar11 = *pbVar44;
    pbVar29 = extraout_ECX_01;
    if (!CARRY1(bVar12,bVar10)) {
      puVar39 = (undefined4 *)segment(in_SS,(short)abStack_1d + -3);
      *puVar39 = pbVar36;
      pbVar28 = extraout_EDX_01;
      if (bVar11 != 0) {
        pbVar44 = pbVar20 + -1;
        uVar25 = SUB42(extraout_EDX_01,0);
        out(*(undefined4 *)pcVar48,uVar25);
        bVar12 = (byte)((uint)pbVar36 >> 8);
        cVar30 = (char)pbVar44;
        if ((POPCOUNT((uint)pbVar44 & 0xff) & 1U) != 0) {
          out(pcVar48[(uint)bVar53 * -8 + 4],uVar25);
          if (pbVar44 != (byte *)0x0) {
            cVar30 = in(uVar25);
            *pcVar18 = cVar30;
            extraout_EDX_01[(int)pbVar20] = extraout_EDX_01[(int)pbVar20] + (char)extraout_EDX_01;
            bVar11 = bVar10 + 2 + CARRY1(bVar12,bVar12);
            piVar19 = (int *)CONCAT31(uVar24,bVar11);
            *piVar19 = (int)(*piVar19 + (int)piVar19);
            *(byte *)piVar19 = (char)*piVar19 + bVar11;
            *(byte *)piVar19 = (char)*piVar19 + bVar11;
            pbVar36 = (byte *)(piVar19 + -0x20000000);
            bVar12 = *pbVar36;
            *pbVar36 = *pbVar36 + bVar11;
            bVar51 = (int *)0x8dbbe6ff < piVar19 ||
                     CARRY4((uint)(piVar19 + 0x1c910640),(uint)CARRY1(bVar12,bVar11));
            bVar55 = (char *)((int)(piVar19 + 0x1c910640) + (uint)CARRY1(bVar12,bVar11)) ==
                     (char *)0x0;
            pcVar14 = (char *)CONCAT13(abStack_1d[4],
                                       CONCAT12(abStack_1d[3],CONCAT11(abStack_1d[2],abStack_1d[1]))
                                      );
            pcVar47 = (code *)CONCAT13(abStack_15[0],
                                       CONCAT12(abStack_1d[7],CONCAT11(abStack_1d[6],abStack_1d[5]))
                                      );
            pcVar37 = (code *)CONCAT13(abStack_11[0],
                                       CONCAT12(uStack_12,CONCAT11(abStack_15[2],abStack_15[1])));
            pbVar44 = (byte *)CONCAT13(uStack_a._1_1_,
                                       CONCAT12((undefined1)uStack_a,CONCAT11(bStack_b,bStack_c)));
            pbVar28 = (byte *)CONCAT13((byte)pbStack_5,CONCAT12(bStack_6,uStack_a._2_2_));
            pbVar29 = (byte *)CONCAT13(uStack_1,pbStack_5._1_3_);
            puVar38 = in_stack_00000000;
            goto code_r0x0046bb50;
          }
          pbVar36 = (byte *)CONCAT22((short)((uint)pbVar36 >> 0x10),
                                     CONCAT11(bVar12 * '\x02',(char)pbVar36));
        }
        pcVar14 = (char *)CONCAT22((short)((uint)pbVar36 >> 0x10),
                                   CONCAT11((char)((uint)pbVar36 >> 8) * '\x02',(char)pbVar36));
        *(byte **)pbVar44 = pbVar44 + *(int *)pbVar44;
        *pbVar44 = *pbVar44 + cVar30;
        *pbVar44 = *pbVar44 + cVar30;
        pbVar20[0x7fffffff] = pbVar20[0x7fffffff] + cVar30;
        in_SS = CONCAT11(uVar63,uVar62);
        *pcVar14 = *pcVar14 + (char)extraout_ECX_01;
        out(*(undefined1 *)
             CONCAT13(abStack_15[0],CONCAT12(abStack_1d[7],CONCAT11(abStack_1d[6],abStack_1d[5]))),
            uStack_a._2_2_);
        uVar61 = in(uStack_a._2_2_);
        *(undefined1 *)
         CONCAT13(abStack_1d[4],CONCAT12(abStack_1d[3],CONCAT11(abStack_1d[2],abStack_1d[1]))) =
             uVar61;
        goto code_r0x0046bbb5;
      }
      goto code_r0x0046bb7f;
    }
    bVar12 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar10;
    *pcVar48 = (code)((char)*pcVar48 + CARRY1(bVar12,bVar10));
    pbVar20 = (byte *)CONCAT31(uVar24,bVar10 | extraout_EDX_01[(int)pcVar48 * 2 + 0x61]);
    pbVar44 = extraout_EDX_01;
  }
  bVar51 = SCARRY4((int)pbVar36,1);
  pbVar36 = pbVar36 + 1;
  pcVar35 = pcVar37;
  if (pbVar36 != (byte *)0x0) {
    abStack_1d[1] = (byte)pcVar37;
    abStack_1d[2] = (byte)((uint)pcVar37 >> 8);
    abStack_1d[3] = (byte)((uint)pcVar37 >> 0x10);
    abStack_1d[4] = (byte)((uint)pcVar37 >> 0x18);
  }
  do {
    uVar62 = SUB41(pcVar35,0);
    uVar63 = (undefined1)((uint)pcVar35 >> 8);
    uStack_1e = (undefined1)((uint)pcVar35 >> 0x10);
    abStack_1d[0] = (byte)((uint)pcVar35 >> 0x18);
    if (!bVar51) {
      pbVar28 = (byte *)CONCAT31((int3)((uint)pbVar44 >> 8),0x46);
      piVar21 = (int *)CONCAT31((int3)((uint)pbVar20 >> 8),(char)pbVar20 * '\x02');
      *piVar21 = *piVar21 + (int)piVar21;
      piVar19 = (int *)((int)piVar21 + 1);
      *piVar19 = (int)(*piVar19 + (int)piVar19);
      *(int *)pbVar29 = *(int *)pbVar29 + 1;
      bVar11 = (byte)piVar19;
      *(byte *)piVar19 = *(char *)piVar19 + bVar11;
      *(byte *)piVar19 = *(char *)piVar19 + bVar11;
      *(byte *)piVar19 = *(char *)piVar19 + bVar11;
      *(char *)piVar19 = *(char *)piVar19;
      pbVar20 = (byte *)((int)piVar21 + 0x4f0b001b);
      bVar12 = *pbVar20;
      *pbVar20 = *pbVar20 + bVar11;
      uVar25 = SUB42(pbVar28,0);
      out(*pcVar48,uVar25);
      pcVar37 = pcVar35 + -1;
      pcVar49 = pcVar48 + (uint)bVar53 * -2 + 1 + (uint)bVar53 * -8 + 4;
      out(*(undefined4 *)(pcVar48 + (uint)bVar53 * -2 + 1),uVar25);
      uVar31 = (undefined2)((uint)pbVar36 >> 0x10);
      cVar30 = (char)((uint)pbVar36 >> 8);
      pcVar47 = pcVar49;
      if (pcVar37 == (code *)0x0) {
        pcVar47 = pcVar49 + (uint)bVar53 * -8 + 4;
        out(*(undefined4 *)pcVar49,uVar25);
        if (!CARRY1(bVar12,bVar11) && &stack0x00000000 != (undefined1 *)0x1e) goto code_r0x0046bc90;
        pbVar36[0x1d00046] = (byte)((uint)pbVar44 >> 8);
        *pbVar29 = *pbVar29 << 1 | (char)*pbVar29 < '\0';
        pbVar36 = (byte *)CONCAT22(uVar31,CONCAT11(cVar30 << 2,(char)pbVar36));
        *piVar19 = (int)(*piVar19 + (int)piVar19);
        *(byte *)piVar19 = *(char *)piVar19 + bVar11;
        *(byte *)piVar19 = *(char *)piVar19 + bVar11;
        pbVar44 = (byte *)((int)piVar21 + -0x7fffffff);
        bVar12 = *pbVar44;
        *pbVar44 = *pbVar44 + bVar11;
        piVar19 = (int *)((int)piVar19 + (-(uint)CARRY1(bVar12,bVar11) - *piVar19));
        pbVar29 = (byte *)((uint)pbVar29 | *(uint *)(pcVar18 + 0x6e));
        pcVar37 = pcVar35 + -2;
        pcVar49 = pcVar47 + (uint)bVar53 * -8 + 4;
        out(*(undefined4 *)pcVar47,uVar25);
        bVar51 = false;
        if (pcVar37 == (code *)0x0) {
          pcVar47 = pcVar49 + (uint)bVar53 * -8 + 4;
          out(*(undefined4 *)pcVar49,uVar25);
          pcVar37 = (code *)0x0;
          pcVar14 = pcVar18;
          if (pcVar35 != (code *)0x3) {
            pcVar37 = (code *)swi(3);
            (*pcVar37)();
            return;
          }
          goto code_r0x0046bcad;
        }
      }
      else {
code_r0x0046bc90:
        pcVar14 = pcVar18 + (uint)bVar53 * -2 + 1;
        cVar7 = in(uVar25);
        *pcVar18 = cVar7;
        *pbVar28 = *pbVar28 & bVar11;
        *pbVar28 = *pbVar28 & bVar11;
        pbVar36 = (byte *)CONCAT22(uVar31,CONCAT11(cVar30 << 2,(char)pbVar36));
        *piVar19 = (int)(*piVar19 + (int)piVar19);
        *(byte *)piVar19 = *(char *)piVar19 + bVar11;
        *(byte *)piVar19 = *(char *)piVar19 + bVar11;
        *(char *)((int)piVar21 + -0x7fffffff) = *(char *)((int)piVar21 + -0x7fffffff) + bVar11;
        abStack_1d[0] = (byte)((ushort)in_DS >> 8);
code_r0x0046bcad:
        bVar12 = *pbVar36;
        *pbVar36 = *pbVar36 + (byte)pbVar29;
        pcVar18 = pcVar14 + -1;
        pcVar49 = pcVar47 + (uint)bVar53 * -2 + 1;
        out(*pcVar47,uVar25);
        bVar51 = &stack0x00000000 == (undefined1 *)0x1d;
        if (CARRY1(bVar12,(byte)pbVar29)) goto code_r0x0046bd15;
        puVar39 = (undefined4 *)segment(in_SS,(short)abStack_1d + -4);
        *puVar39 = pbVar36;
      }
      pcVar35 = pcVar49;
      if (!bVar51) {
        uVar24 = (undefined3)((uint)piVar19 >> 8);
                    /* WARNING: Could not recover jumptable at 0x0046bcc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)CONCAT31(uVar24,cRam280046b5 + *(char *)CONCAT31(uVar24,cRam280046b5)))();
        return;
      }
      goto code_r0x0046bd19;
    }
code_r0x0046bbc1:
    bVar11 = (byte)pbVar20;
    *pbVar20 = *pbVar20 + bVar11;
    pbVar36 = pbVar20 + -0x80000000;
    bVar12 = *pbVar36;
    *pbVar36 = *pbVar36 + bVar11;
    *pbVar20 = (*pbVar20 - bVar11) - CARRY1(bVar12,bVar11);
code_r0x0046bbcd:
    puVar46 = (undefined1 *)CONCAT13(abStack_1d[0],CONCAT12(uStack_1e,CONCAT11(uVar63,uVar62)));
    puVar5 = (undefined1 *)
             CONCAT13(abStack_1d[4],CONCAT12(abStack_1d[3],CONCAT11(abStack_1d[2],abStack_1d[1])));
    pcVar37 = (code *)CONCAT13(abStack_15[0],
                               CONCAT12(abStack_1d[7],CONCAT11(abStack_1d[6],abStack_1d[5])));
    pbVar36 = (byte *)CONCAT13(abStack_11[4],
                               CONCAT12(abStack_11[3],CONCAT11(abStack_11[2],abStack_11[1])));
    uVar25 = CONCAT11(bStack_b,bStack_c);
    pbVar28 = (byte *)CONCAT13(uStack_a._1_1_,CONCAT12((undefined1)uStack_a,uVar25));
    pbVar29 = (byte *)CONCAT13((byte)pbStack_5,CONCAT12(bStack_6,uStack_a._2_2_));
    pcVar48 = (code *)(puVar5 + (uint)bVar53 * -2 + 1);
    out(*puVar5,uVar25);
    pcVar18 = puVar46 + (uint)bVar53 * -2 + 1;
    uVar61 = in(uVar25);
    *puVar46 = uVar61;
    pbVar20 = (byte *)(CONCAT13(uStack_1,pbStack_5._1_3_) + -1);
    pcVar14 = (char *)(CONCAT13(uStack_1,pbStack_5._1_3_) + -0x47010000);
    *pcVar14 = *pcVar14 + abStack_11[2];
    *(byte **)pbVar20 = pbVar20 + *(int *)pbVar20;
    *(int *)pbVar29 = *(int *)pbVar29 + 1;
code_r0x0046bbe5:
    bVar12 = (byte)pbVar20;
    *pbVar20 = *pbVar20 + bVar12;
    *pbVar20 = *pbVar20 + bVar12;
    *pbVar20 = *pbVar20 + bVar12;
    *pbVar20 = *pbVar20;
    pbVar44 = pbVar20 + 0x4f090019;
    bVar55 = CARRY1(*pbVar44,bVar12);
    *pbVar44 = *pbVar44 + bVar12;
    pcVar35 = pcVar48 + (uint)bVar53 * -2 + 1;
    uVar25 = SUB42(pbVar28,0);
    out(*pcVar48,uVar25);
    bVar51 = SBORROW4((int)pcVar37,1);
    pcVar47 = pcVar37 + -1;
    pcVar48 = pcVar35 + (uint)bVar53 * -8 + 4;
    out(*(undefined4 *)pcVar35,uVar25);
    pbVar44 = pbVar28;
    pcVar35 = (code *)0x0;
  } while (pcVar47 == (code *)0x0);
  bVar11 = (byte)pbVar29;
  if (bVar55) {
    pcVar47 = pcVar37 + -2;
    iVar43 = (uint)bVar53 * -8 + 4;
    out(*(undefined4 *)pcVar48,uVar25);
    if (!bVar55 && pcVar47 != (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    bVar55 = CARRY1(*pbVar29,bVar11);
    *pbVar29 = *pbVar29 + bVar11;
    pcVar18 = pcVar18 + -1;
    iVar43 = (uint)bVar53 * -2 + 1;
    out(*pcVar48,uVar25);
  }
  pcVar48 = pcVar48 + iVar43;
  uVar24 = (undefined3)((uint)pbVar20 >> 8);
  if (bVar55) {
    piVar19 = (int *)CONCAT31(uVar24,bVar12 & *pbVar20);
    bVar51 = false;
    pbVar29 = (byte *)(uint)(byte)(bVar11 | pcVar18[0x6e]);
code_r0x0046bd40:
    pbVar36 = pbVar36 + -1;
    pcVar37 = pcVar47;
    if ((int)pbVar36 < 0) {
      if (bVar51) goto code_r0x0046bdab;
    }
    else {
      pbVar28 = (byte *)CONCAT22((short)((uint)pbVar28 >> 0x10),CONCAT11(0x46,(char)pbVar28));
      pbVar44 = pbVar36;
code_r0x0046bd96:
      *(char *)((int)piVar19 + 2) = *(char *)((int)piVar19 + 2) + (char)((uint)pbVar28 >> 8);
      cVar7 = (char)((uint)pbVar44 >> 8);
      cVar30 = cVar7 * '\x02';
      if (!SCARRY1(cVar7,cVar7)) {
        cVar30 = cVar7 << 2;
      }
      pbVar36 = (byte *)((uint)CONCAT21((short)((uint)pbVar44 >> 0x10),cVar30) << 8);
      *piVar19 = (int)(*piVar19 + (int)piVar19);
      cVar30 = (char)piVar19;
      *(char *)piVar19 = (char)*piVar19 + cVar30;
      *(char *)piVar19 = (char)*piVar19 + cVar30;
      *(char *)(piVar19 + -0x20000000) = (char)piVar19[-0x20000000] + cVar30;
code_r0x0046bdab:
      piVar19 = (int *)((uint)piVar19 & 0x6e4f0c00);
      pcVar48 = (code *)(*(int *)(pcVar37 + 0x4d) * -0x539a8991);
      pcVar47 = pcVar37;
    }
    pbVar28 = (byte *)CONCAT22((short)((uint)pbVar28 >> 0x10),CONCAT11(0x46,(char)pbVar28));
    *(char *)((int)piVar19 + 2) = *(char *)((int)piVar19 + 2) + (char)((uint)pbVar36 >> 8);
    pcVar37 = pcVar47;
code_r0x0046bdc0:
    cVar30 = (char)((uint)pbVar36 >> 8);
    bVar12 = cVar30 * '\x02';
    if (-1 < (char)bVar12) {
      bVar12 = cVar30 << 2;
    }
    *piVar19 = (int)(*piVar19 + (int)piVar19);
    cVar30 = (char)piVar19;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)(piVar19 + -0x20000000) = (char)piVar19[-0x20000000] + cVar30;
    *pcVar48 = (code)((char)*pcVar48 + (char)pbVar29);
    pcVar14 = pcVar18 + -1;
    out(*pcVar48,(short)pbVar28);
    abStack_1d[0] = bVar12;
    abStack_1d[1] = (byte)((uint)pbVar36 >> 0x10);
    abStack_1d[2] = (byte)((uint)pbVar36 >> 0x18);
    if (!SBORROW4((int)pcVar18,1)) {
      uStackY_2d = (code *)CONCAT13(0xf6,(undefined3)uStackY_2d);
      uStackY_29 = 0x46bd;
      bStackY_27 = 0;
      piVar21 = FUN_0046e980((int *)&PTR_FUN_0046b838,'\x01',(int)piVar19,(int)piVar19);
      piVar21[1] = (int)piVar19;
      FUN_004178b4((int *)piVar19[99],(int)piVar21);
      return;
    }
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    pcVar47 = pcVar37;
code_r0x0046be4e:
    piVar19[-4] = (int)pbVar28;
    piVar19[-3] = *(int *)(pcVar14 + 0x8c);
    pcVar48 = pcVar47;
  }
  else {
    pcVar37 = pcVar47 + 1;
    out(*pcVar48,uVar25);
    pcVar47[in_FS_OFFSET + 0x2180047] =
         (code)((byte)pcVar47[in_FS_OFFSET + 0x2180047] ^ (byte)((uint)pbVar28 >> 8));
    bVar11 = (byte)((uint)pbVar36 >> 8);
    *pbVar28 = (*pbVar28 - bVar12) - CARRY1(bVar11,bVar11);
    *(byte **)pbVar20 = pbVar20 + *(int *)pbVar20;
    *pbVar20 = *pbVar20 + bVar12;
    *pbVar20 = *pbVar20 + bVar12;
    pbVar20[-0x80000000] = pbVar20[-0x80000000] + bVar12;
    *pbVar20 = *pbVar20 & bVar12;
    pcVar18 = pcVar18 + -1;
    pcVar49 = pcVar48 + (uint)bVar53 * -2 + 1 + (uint)bVar53 * -2 + 1;
    out(pcVar48[(uint)bVar53 * -2 + 1],uVar25);
    pbVar44 = (byte *)segment(in_DS,(short)pcVar49);
    *pbVar44 = *pbVar44 ^ (byte)((uint)pbVar20 >> 8);
    iVar43 = CONCAT22((short)((uint)pbVar36 >> 0x10),CONCAT11(bVar11 << 2,(char)pbVar36)) + 1;
    pbVar20[2] = pbVar20[2] + (char)pbVar28;
    pbVar36 = (byte *)CONCAT22((short)((uint)iVar43 >> 0x10),
                               CONCAT11((char)((uint)iVar43 >> 8) * '\x02',(char)iVar43));
    cVar30 = bVar12 + *pbVar20;
    piVar19 = (int *)CONCAT31(uVar24,cVar30);
    *(int *)pbVar29 = *(int *)pbVar29 + 1;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19;
code_r0x0046bd15:
    *(char *)((int)piVar19 + 0x4f090021) = *(char *)((int)piVar19 + 0x4f090021) + (char)piVar19;
    pcVar35 = pcVar49 + (uint)bVar53 * -2 + 1;
    out(*pcVar49,(short)pbVar28);
code_r0x0046bd19:
    *(uint *)(pcVar18 + 0x6e) = *(uint *)(pcVar18 + 0x6e) | (uint)pbVar29;
    pbVar44 = pbVar36 + -1;
    uVar25 = SUB42(pbVar28,0);
    if (-1 < (int)pbVar44) goto code_r0x0046bd64;
    pcVar47 = pcVar35 + (uint)bVar53 * -8 + 4;
    out(*(undefined4 *)pcVar35,uVar25);
    if (pbVar44 != (byte *)0x0) {
      piVar19 = (int *)CONCAT31((int3)((uint)piVar19 >> 8),(char)piVar19 + 'J');
      goto code_r0x0046bd96;
    }
    if (0 < (int)pbVar36) {
      *(char *)((int)piVar19 + 2) = *(char *)((int)piVar19 + 2) + (char)pbVar36;
      pbVar36 = (byte *)CONCAT22((short)((uint)pbVar36 >> 0x10),
                                 CONCAT11((char)((uint)pbVar36 >> 8) * '\x02',(char)pbVar36));
      pcVar14 = (char *)CONCAT13(abStack_1d[6],
                                 CONCAT12(abStack_1d[5],CONCAT11(abStack_1d[4],abStack_1d[3])));
      bVar12 = abStack_1d[3] + *pcVar14;
      piVar19 = (int *)CONCAT31((int3)((uint)pcVar14 >> 8),bVar12);
      *(int *)pbVar29 = *(int *)pbVar29 + 1;
      *(byte *)piVar19 = (char)*piVar19 + bVar12;
      *(byte *)piVar19 = (char)*piVar19 + bVar12;
      *(byte *)piVar19 = (char)*piVar19 + bVar12;
      *(char *)piVar19 = (char)*piVar19;
      pbVar44 = (byte *)((int)piVar19 + 0x4f0a0022);
      bVar51 = CARRY1(*pbVar44,bVar12);
      *pbVar44 = *pbVar44 + bVar12;
      pcVar48 = pcVar47 + (uint)bVar53 * -2 + 1;
      out(*pcVar47,uVar25);
      pcVar47 = pcVar37;
      goto code_r0x0046bd40;
    }
    uVar17 = (uint)piVar19 & 0xffffff43;
    *(byte *)(uVar17 * 2) = *(byte *)(uVar17 * 2) ^ (byte)(uVar17 >> 8);
    *(char *)(uVar17 + 2) = *(char *)(uVar17 + 2) + (char)pbVar29;
    pcVar14 = (char *)(uVar17 - 1);
    piVar19 = (int *)CONCAT31((int3)((uint)pcVar14 >> 8),(char)pcVar14 + *pcVar14);
    pbVar44 = (byte *)0x0;
    pcVar35 = pcVar47;
    do {
      *(int *)pbVar29 = *(int *)pbVar29 + 1;
      cVar30 = (char)piVar19;
      *(char *)piVar19 = (char)*piVar19 + cVar30;
      *(char *)piVar19 = (char)*piVar19 + cVar30;
      *(char *)piVar19 = (char)*piVar19 + cVar30;
      *(char *)piVar19 = (char)*piVar19;
      *(char *)((int)piVar19 + 0x4f070023) = *(char *)((int)piVar19 + 0x4f070023) + cVar30;
code_r0x0046bd64:
      pcVar48 = pcVar35 + (uint)bVar53 * -2 + 1;
      out(*pcVar35,uVar25);
      bVar51 = SBORROW4((int)pbVar44,1);
      pbVar36 = pbVar44 + -1;
      if (-1 < (int)pbVar36) goto code_r0x0046bdc0;
      pbVar44 = pbVar36;
      pcVar35 = pcVar48;
    } while (bVar51);
    pbVar29 = (byte *)CONCAT22((short)((uint)pbVar29 >> 0x10),CONCAT11(0x46,(char)pbVar29));
    *(char *)((int)piVar19 + 2) = *(char *)((int)piVar19 + 2) + 'F';
    bVar12 = (char)((uint)pbVar36 >> 8) * '\x02';
    pbVar44 = (byte *)CONCAT22((short)((uint)pbVar36 >> 0x10),CONCAT11(bVar12,(byte)pbVar36));
    abStack_1d[0] = 0;
    abStack_1d[1] = 0xff;
    abStack_1d[2] = 1;
    cVar30 = (char)piVar19;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19 + cVar30;
    *(char *)piVar19 = (char)*piVar19;
    piVar21 = piVar19 + 0x13c38009;
    iVar43 = *piVar21;
    *(char *)piVar21 = (char)*piVar21 + cVar30;
    pcVar35 = pcVar48 + (uint)bVar53 * -2 + 1;
    out(*pcVar48,uVar25);
    if (!SCARRY1((char)iVar43,cVar30)) {
      piVar19 = (int *)CONCAT31((int3)((uint)piVar19 >> 8),cVar30 + 'J');
      goto code_r0x0046bd96;
    }
    *(uint *)(pbVar29 + -0x51180000 + (int)piVar19) =
         *(uint *)(pbVar29 + -0x51180000 + (int)piVar19) | 0xffffffba;
    uStackY_2d = (code *)CONCAT13(8,(undefined3)uStackY_2d);
    uStackY_29 = 0x46be;
    bStackY_27 = 0;
    pcVar14 = (char *)(*(code *)(pbVar44 + -0x3d))();
    pcVar47 = (code *)(abStack_15 + 3);
    pcVar48 = (code *)(abStack_15 + 3);
    pcVar49 = (code *)(abStack_15 + 3);
    uStack_12 = (byte)pcVar37;
    abStack_11[0] = (byte)((uint)pcVar37 >> 8);
    abStack_11[1] = (byte)((uint)pcVar37 >> 0x10);
    abStack_11[2] = (byte)((uint)pcVar37 >> 0x18);
    abStack_1d[7] = (byte)pbVar36;
    abStack_15[0] = bVar12;
    abStack_15[1] = (byte)((uint)pbVar36 >> 0x10);
    abStack_15[2] = (byte)((uint)pbVar36 >> 0x18);
    abStack_1d[3] = (byte)pcVar35;
    abStack_1d[4] = (byte)((uint)pcVar35 >> 8);
    abStack_1d[5] = (byte)((uint)pcVar35 >> 0x10);
    abStack_1d[6] = (byte)((uint)pcVar35 >> 0x18);
    abStack_1d[0] = (byte)((uint)pcVar18 >> 8);
    abStack_1d[1] = (byte)((uint)pcVar18 >> 0x10);
    abStack_1d[2] = (byte)((uint)pcVar18 >> 0x18);
    if (pcVar14[0x80] == '\0') goto LAB_0046be67;
    if (*(char *)(uStack_a[-1] + 0x1b1) == '\0') {
      if (*(int *)(pcVar14 + 0x8c) == uStack_a[-3]) {
        pcVar48 = (code *)(abStack_15 + 3);
        if (*(uint *)(pcVar14 + 0x88) < (uint)uStack_a[-4]) goto LAB_0046be45;
        goto LAB_0046be5a;
      }
      pcVar48 = (code *)(abStack_15 + 3);
      if (uStack_a[-3] <= *(int *)(pcVar14 + 0x8c)) goto LAB_0046be5a;
LAB_0046be45:
      pbVar28 = *(byte **)(pcVar14 + 0x88);
      piVar19 = uStack_a;
      goto code_r0x0046be4e;
    }
  }
LAB_0046be5a:
  *(undefined1 *)(*(int *)(*(int *)(pcVar48 + 8) + -4) + 0x280) = 1;
  pcVar49 = pcVar48;
LAB_0046be67:
  iVar43 = FUN_00470eec((int)pcVar14);
  if (-1 < iVar43 + -1) {
    iVar50 = 0;
    do {
      uVar15 = *(undefined4 *)(pcVar49 + 8);
      uVar61 = (undefined1)uVar15;
      uVar62 = (undefined1)((uint)uVar15 >> 8);
      uVar63 = (undefined1)((uint)uVar15 >> 0x10);
      uVar64 = (undefined1)((uint)uVar15 >> 0x18);
      iVar22 = FUN_00470ef4((int)pcVar14,iVar50);
      FUN_0046be08(iVar22,extraout_EDX_02,extraout_ECX_02,
                   CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))));
      iVar50 = iVar50 + 1;
      iVar43 = iVar43 + -1;
    } while (iVar43 != 0);
  }
  return;
}


