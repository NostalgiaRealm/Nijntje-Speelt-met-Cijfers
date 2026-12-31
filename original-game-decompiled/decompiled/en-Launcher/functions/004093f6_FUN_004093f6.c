
/* ==== FUN_004093f6 @ 004093f6 ==== 
 * signature: ulonglong * __register FUN_004093f6(byte param_1, undefined4 param_2, undefined4 param_3)
 * body: 004093f6-0040941c;00409461-00409622
 */

ulonglong * FUN_004093f6(byte param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  ulonglong *puVar6;
  undefined4 uVar7;
  uint3 uVar10;
  int iVar8;
  ulonglong *puVar9;
  char cVar11;
  uint uVar12;
  undefined3 uVar13;
  uint extraout_ECX;
  char cVar14;
  uint uVar15;
  short sVar16;
  int unaff_EBP;
  byte *pbVar17;
  byte *pbVar18;
  code *pcVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  
  uVar13 = (undefined3)((uint)param_3 >> 8);
  uVar12 = CONCAT31(uVar13,param_1) & 0xffffffdf;
  uVar7 = 1;
  iVar8 = *(int *)(unaff_EBP + -0xc);
  if (*(int *)(unaff_EBP + 8) < iVar8) goto LAB_00409463;
  *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
  puVar1 = (undefined4 *)(*(int *)(unaff_EBP + 0xc) + iVar8 * 8);
  puVar9 = (ulonglong *)*puVar1;
  cVar14 = (char)uVar12;
  uVar10 = (uint3)((uint)puVar9 >> 8);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)(puVar1 + 1)) {
  case 0:
    pbVar18 = (byte *)(unaff_EBP + -0x59);
    uVar12 = *(uint *)(unaff_EBP + -0x24);
    if (0x10 < uVar12) {
      uVar12 = 0;
    }
    cVar11 = '\0';
    if (cVar14 != 'D') {
      cVar11 = '\x10';
      uVar13 = 0;
      if ((param_1 & 0xdf) != 0x58) {
        cVar11 = '\n';
        uVar13 = 0;
        if ((param_1 & 0xdf) != 0x55) break;
      }
    }
    uVar15 = CONCAT31(uVar13,cVar11);
    pbVar17 = pbVar18;
    if (cVar11 == '\0') {
      if ((int)puVar9 < 0) {
        uVar7 = FUN_00408572(-(int)puVar9,uVar12);
        *(undefined1 *)(unaff_EBP + -0x5a) = 0x2d;
        return (ulonglong *)CONCAT31((int3)((uint)uVar7 >> 8),0x2d);
      }
      uVar15 = 10;
    }
    do {
      uVar4 = ZEXT48(puVar9);
      puVar6 = (ulonglong *)(uVar4 / uVar15);
      pbVar17 = pbVar17 + -1;
      cVar14 = (char)((uint)puVar9 % uVar15);
      bVar5 = cVar14 + 0x30;
      if (0x39 < bVar5) {
        bVar5 = cVar14 + 0x37;
      }
      *pbVar17 = bVar5;
      puVar9 = puVar6;
    } while (puVar6 != (ulonglong *)0x0);
    iVar8 = uVar12 - ((int)pbVar18 - (int)pbVar17);
    puVar9 = (ulonglong *)0x0;
    if ((uint)((int)pbVar18 - (int)pbVar17) <= uVar12 && iVar8 != 0) {
      puVar9 = (ulonglong *)CONCAT31((int3)(uVar4 / uVar15 >> 8),0x30);
      iVar3 = -iVar8;
      while (iVar8 = iVar8 + -1, iVar8 != 0) {
        (pbVar17 + iVar3)[iVar8] = 0x30;
      }
      pbVar17[iVar3] = 0x30;
    }
    return puVar9;
  case 2:
    if (cVar14 == 'S') {
      return puVar9;
    }
    break;
  case 3:
    bVar5 = 0;
    goto LAB_004095b0;
  case 4:
    if (cVar14 != 'S') break;
    uVar4 = *puVar9;
    puVar9 = (ulonglong *)CONCAT31(uVar10,(byte)uVar4);
    uVar12 = (uint)(byte)uVar4;
    goto LAB_00409565;
  case 5:
    if (cVar14 == 'P') {
      puVar9 = (ulonglong *)FUN_0040855c((uint)puVar9,8,0x10);
      return puVar9;
    }
    break;
  case 6:
    if (cVar14 == 'S') {
      puVar6 = (ulonglong *)((uint)uVar10 << 8);
      iVar8 = *(int *)(unaff_EBP + -0x24);
      if (iVar8 != 0) {
        do {
          if (iVar8 == 0) {
            return puVar6;
          }
          iVar8 = iVar8 + -1;
          uVar4 = *puVar9;
          puVar9 = (ulonglong *)((int)puVar9 + 1);
        } while ((byte)uVar4 != 0);
      }
      return puVar6;
    }
    break;
  case 10:
    pcVar19 = FUN_004043f0;
    goto LAB_00409534;
  case 0xb:
    puVar6 = puVar9;
    if (cVar14 != 'S') break;
    goto LAB_0040955e;
  case 0xc:
    bVar5 = 1;
LAB_004095b0:
    sVar16 = (ushort)bVar5 << 8;
    uVar10 = (uint3)bVar5;
    if ((cVar14 == 'G') || (sVar16 = (short)CONCAT31(uVar10,1), cVar14 == 'E')) {
      uVar15 = *(uint *)(unaff_EBP + -0x24);
      uVar12 = 3;
      if (0x12 < uVar15) {
        uVar15 = 0xf;
      }
    }
    else {
      sVar16 = (short)CONCAT31(uVar10,2);
      if ((cVar14 != 'F') && (sVar16 = (short)CONCAT31(uVar10,3), cVar14 != 'N')) {
        if (cVar14 != 'M') break;
        sVar16 = (short)CONCAT31(uVar10,4);
      }
      uVar15 = 0x12;
      uVar12 = *(uint *)(unaff_EBP + -0x24);
      if ((0x12 < uVar12) && (uVar12 = 2, cVar14 == 'M')) {
        uVar12 = (uint)DAT_0048468c;
      }
    }
    puVar9 = (ulonglong *)
             FUN_004097dc((undefined1 *)(unaff_EBP + -0x69),puVar9,(char)((ushort)sVar16 >> 8),
                          uVar12,uVar15,(byte)sVar16);
    return puVar9;
  case 0xd:
    if (cVar14 != 'S') break;
    if ((ushort)*puVar9 < 2) {
      return puVar9;
    }
    puVar9 = (ulonglong *)FUN_0040929c(unaff_EBP + -0x10);
    puVar6 = *(ulonglong **)(unaff_EBP + -0x10);
    goto LAB_0040955e;
  case 0xf:
    pcVar19 = FUN_00404450;
LAB_00409534:
    if (cVar14 != 'S') break;
    (*(pcVar19 + *(int *)(unaff_EBP + -4)))(unaff_EBP + -0x14,puVar9);
    puVar9 = *(ulonglong **)(unaff_EBP + -0x14);
    puVar6 = puVar9;
LAB_0040955e:
    if (puVar6 == (ulonglong *)0x0) {
      return puVar9;
    }
    uVar12 = *(uint *)((int)puVar6 + -4);
LAB_00409565:
    if (*(uint *)(unaff_EBP + -0x24) < uVar12) {
      return puVar9;
    }
    return puVar9;
  case 0x10:
    goto switchD_00409416_caseD_10;
  }
  do {
    uVar7 = 0;
LAB_00409463:
    iVar8 = FUN_00409623(uVar7);
    puVar9 = (ulonglong *)
             FUN_00409244(iVar8,*(byte **)(unaff_EBP + -0x18),
                          *(int *)(unaff_EBP + -0x28) - (int)*(byte **)(unaff_EBP + -0x18));
    uVar12 = extraout_ECX;
switchD_00409416_caseD_10:
    uVar15 = *(uint *)(unaff_EBP + -0x24);
    if (0x20 < uVar15) {
      uVar15 = 0;
    }
    cVar11 = (char)uVar12;
    uVar13 = (undefined3)(uVar12 >> 8);
    cVar14 = '\0';
    if (cVar11 == 'D') break;
    cVar14 = '\x10';
    uVar13 = 0;
    if (cVar11 == 'X') break;
    cVar14 = '\n';
    uVar13 = 0;
  } while (cVar11 != 'U');
  sVar16 = (short)CONCAT31(uVar13,cVar14);
  if ((cVar14 == '\0') && (sVar16 = 10, (*puVar9 & 0x8000000000000000) != 0)) {
    puVar9 = (ulonglong *)FUN_004085fc((ulonglong *)&stack0xfffffff8,uVar15,10);
    *(undefined1 *)(unaff_EBP + -0x4a) = 0x2d;
    return puVar9;
  }
  fVar2 = (float10)1;
  if ((*puVar9 & 0x8000000000000000) == 0) {
    fVar22 = (float10)(longlong)*puVar9;
  }
  else {
    fVar22 = (float10)0x7fffffffffffffff + fVar2 + (float10)(*puVar9 & 0x7fffffffffffffff);
  }
  fVar20 = (float10)sVar16;
  pbVar18 = (byte *)(unaff_EBP + -0x49);
  do {
    pbVar18 = pbVar18 + -1;
    fVar21 = fVar22 - (float10)(unkint10)(fVar22 / fVar20) * fVar20;
    fVar22 = fVar22 / fVar20;
    cVar14 = (char)(short)ROUND(fVar21);
    bVar5 = cVar14 + 0x30;
    if (0x39 < bVar5) {
      bVar5 = cVar14 + 0x37;
    }
    *pbVar18 = bVar5;
    puVar9 = (ulonglong *)
             CONCAT22((short)((uint)puVar9 >> 0x10),
                      (ushort)(fVar22 < fVar2) << 8 | (ushort)(NAN(fVar22) || NAN(fVar2)) << 10 |
                      (ushort)(fVar22 == fVar2) << 0xe);
  } while (fVar22 >= fVar2);
  ffree(fVar2);
  ffree(fVar22);
  ffree(fVar20);
  ffree(fVar22);
  uVar12 = (unaff_EBP + -0x49) - (int)pbVar18;
  iVar8 = uVar15 - uVar12;
  if (uVar12 <= uVar15 && iVar8 != 0) {
    iVar3 = -iVar8;
    puVar9 = (ulonglong *)CONCAT31((int3)((uint)puVar9 >> 8),0x30);
    while (iVar8 = iVar8 + -1, iVar8 != 0) {
      (pbVar18 + iVar3)[iVar8] = 0x30;
    }
    pbVar18[iVar3] = 0x30;
  }
  return puVar9;
}


