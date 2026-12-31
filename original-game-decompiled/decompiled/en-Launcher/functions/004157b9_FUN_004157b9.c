
/* ==== FUN_004157b9 @ 004157b9 ==== 
 * signature: undefined __register FUN_004157b9(undefined4 param_1, undefined2 param_2, undefined4 param_3, byte * param_4, byte * param_5, undefined4 param_6, byte * param_7, byte * param_8, int param_9, char * param_10, byte * param_11, byte * param_12, byte * param_13, byte * param_14, byte * param_15, byte * param_16, byte * param_17, byte * param_18, byte * param_19, byte * param_20, byte * param_21, undefined4 param_22, undefined4 param_23, byte * param_24, undefined4 param_25, undefined4 param_26)
 * body: 004157b9-004157bf
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00415a8c) overlaps instruction at (ram,0x00415a89)
    */
/* WARNING: Removing unreachable block (ram,0x004159f4) */
/* WARNING: Removing unreachable block (ram,0x004159ff) */
/* WARNING: Removing unreachable block (ram,0x00415a8c) */
/* WARNING: Removing unreachable block (ram,0x00415a03) */
/* WARNING: Removing unreachable block (ram,0x00415a12) */
/* WARNING: Removing unreachable block (ram,0x00415a15) */
/* WARNING: Removing unreachable block (ram,0x00415a23) */
/* WARNING: Removing unreachable block (ram,0x00415a28) */
/* WARNING: Removing unreachable block (ram,0x00415a59) */
/* WARNING: Removing unreachable block (ram,0x00415a5b) */
/* WARNING: Removing unreachable block (ram,0x00415a68) */
/* WARNING: Removing unreachable block (ram,0x00415a6b) */
/* WARNING: Removing unreachable block (ram,0x00415a85) */
/* WARNING: Removing unreachable block (ram,0x00415a8d) */
/* WARNING: Removing unreachable block (ram,0x00415a9a) */
/* WARNING: Removing unreachable block (ram,0x00415af4) */

void FUN_004157b9(undefined4 param_1,undefined2 param_2,undefined4 param_3,byte *param_4,
                 byte *param_5,undefined4 param_6,byte *param_7,byte *param_8,int param_9,
                 char *param_10,byte *param_11,byte *param_12,byte *param_13,byte *param_14,
                 byte *param_15,byte *param_16,byte *param_17,byte *param_18,byte *param_19,
                 byte *param_20,byte *param_21,undefined4 param_22,undefined4 param_23,
                 byte *param_24,undefined4 param_25,undefined4 param_26)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined3 uVar16;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar17;
  byte bVar18;
  char cVar19;
  byte **ppbVar20;
  byte *pbVar21;
  byte *unaff_EDI;
  bool bVar22;
  byte *in_stack_00000000;
  int *piVar11;
  
  pcVar7 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\x11') + 1);
  bVar4 = (byte)pcVar7;
  *pcVar7 = *pcVar7 + bVar4;
  bVar2 = *unaff_EDI;
  *unaff_EDI = *unaff_EDI + bVar4;
  bVar18 = in(param_2);
  *unaff_EDI = bVar18;
  if (CARRY1(bVar2,bVar4)) {
    param_5[-0x7c33ffc0] = param_5[-0x7c33ffc0] + (char)param_9;
                    /* WARNING: Could not recover jumptable at 0x004157d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)CONCAT13(param_13._0_1_,param_12._1_3_) + 0xc))();
    return;
  }
  cVar5 = (char)param_10;
  *param_10 = *param_10 + cVar5;
  *param_10 = *param_10 + cVar5;
  *param_10 = *param_10 + cVar5;
  *param_10 = *param_10 + cVar5;
  *(char *)((int)param_10 * 2) = *(char *)((int)param_10 * 2) + (char)param_9;
  *param_10 = *param_10 + cVar5;
  bVar18 = (byte)param_8;
  in_stack_00000000[0x41] = in_stack_00000000[0x41] ^ bVar18;
  iVar9 = CONCAT31((int3)((uint)param_10 >> 8),cVar5 * '\x02');
  iVar8 = iVar9 + 1;
  pcVar7 = (char *)(iVar9 + -0x7e);
  *pcVar7 = *pcVar7 + (char)param_7;
  pbVar17 = (byte *)(param_9 + 1);
  iVar9 = CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + bVar18) + 1;
  iVar9 = CONCAT22((short)((uint)iVar9 >> 0x10),
                   CONCAT11((char)((uint)iVar9 >> 8) + bVar18,(char)iVar9)) + 1;
  pcVar7 = (char *)(CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar9 + (char)pbVar17) + 1);
  *pcVar7 = *pcVar7 + bVar18;
  cVar19 = (char)((uint)pbVar17 >> 8);
  *(byte *)((int)&param_11 + (int)param_4) = *(byte *)((int)&param_11 + (int)param_4) + cVar19;
  pcVar10 = (char *)(((uint)pcVar7 ^ 0x40) + 1);
  pcVar7 = (char *)(((uint)pcVar7 ^ 0x40) + 0x98004180);
  *pcVar7 = *pcVar7 + (char)pbVar17;
  *pbVar17 = *pbVar17 + 0xa0;
  bVar22 = 0x4b < *pbVar17;
  bVar2 = *pbVar17;
  *pbVar17 = *pbVar17 + 0xb4;
  cVar5 = (char)pcVar10;
  if (*pbVar17 != 0 && SCARRY1(bVar2,-0x4c) == (char)*pbVar17 < '\0') {
    param_15 = param_7;
    if (!bVar22) goto code_r0x00415923;
    if (!bVar22) {
      *pcVar10 = *pcVar10 + cVar5 + bVar22;
      *pcVar10 = *pcVar10 + cVar5;
      in_stack_00000000[0x41] = in_stack_00000000[0x41] ^ bVar18;
      param_17 = param_8;
      goto code_r0x00415937;
    }
    out(*param_4,(short)param_8);
    param_24 = param_8;
    if (*pbVar17 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x004158c0:
    pbVar17 = in_stack_00000000 + (int)param_24 * 2 + 0x41;
    bVar2 = *pbVar17;
    bVar4 = (byte)((uint)param_10 >> 8);
    *pbVar17 = *pbVar17 + bVar4;
    bVar18 = in((short)param_24);
    *in_stack_00000000 = bVar18;
    pbVar17 = param_18;
    param_15 = param_16;
    param_5 = param_14;
    param_4 = param_13;
    in_stack_00000000 = param_12;
    if (!CARRY1(bVar2,bVar4)) {
      do {
        pbVar13 = param_19 + 1;
        iVar9 = CONCAT22((short)((uint)pbVar13 >> 0x10),
                         CONCAT11((char)((uint)pbVar13 >> 8) + (char)param_17,(char)pbVar13)) + 1;
        pcVar7 = (char *)(CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar9 + (char)pbVar17) + 1);
        *pcVar7 = *pcVar7 + (char)param_17;
        *(byte *)((int)&param_20 + (int)param_4) =
             *(byte *)((int)&param_20 + (int)param_4) + (char)((uint)pbVar17 >> 8);
        piVar14 = (int *)(((uint)pcVar7 ^ 0x40) + 1);
        pcVar7 = (char *)(((uint)pcVar7 ^ 0x40) + 0x98004183);
        *pcVar7 = *pcVar7 + (char)param_15;
        *pbVar17 = *pbVar17 - 0x30;
        param_19 = param_5;
        LOCK();
        piVar11 = *(int **)pbVar17;
        *(int *)pbVar17 = (int)piVar14 - *piVar14;
        UNLOCK();
        LOCK();
        uVar3 = *(undefined4 *)pbVar17;
        *(int *)pbVar17 = (int)piVar11 - *piVar11;
        UNLOCK();
        param_18 = (byte *)CONCAT22((short)((uint)uVar3 >> 0x10),CONCAT11(0x87,(char)uVar3));
        pbVar17 = pbVar17 + 1;
        pbVar13 = param_17;
        param_14 = param_15;
        ppbVar20 = &param_19;
        pbVar21 = param_4;
        param_11 = in_stack_00000000;
code_r0x00415977:
        while( true ) {
          bVar18 = (byte)pbVar13;
          param_18[-0x74] = param_18[-0x74] + bVar18;
          (&stack0x8dec0081)[(int)(pbVar17 + 1) * 4] =
               (&stack0x8dec0081)[(int)(pbVar17 + 1) * 4] + (char)param_18;
          cVar5 = (char)((uint)pbVar13 >> 8);
          pbVar21[(int)(pbVar17 + 2) * 4 + 0x41] = pbVar21[(int)(pbVar17 + 2) * 4 + 0x41] + cVar5;
          param_11[(int)(pbVar17 + 2) * 4] = param_11[(int)(pbVar17 + 2) * 4] + cVar5;
          cVar19 = (char)((uint)param_14 >> 8);
          param_11[(int)(pbVar17 + 3) * 4 + -0x7d37ffbf] =
               param_11[(int)(pbVar17 + 3) * 4 + -0x7d37ffbf] + cVar19;
          param_16 = pbVar17 + 4;
          piVar11 = (int *)CONCAT22((short)((uint)param_18 >> 0x10),
                                    CONCAT11((char)((uint)param_18 >> 8) +
                                             (char)((uint)param_16 >> 8),(char)param_18));
          *param_16 = *param_16 + 0x10;
          *(int *)param_16 = *(int *)param_16 + 0x50;
          pbVar15 = (byte *)((int)piVar11 - *piVar11);
          param_18 = pbVar15;
          iVar9 = *(int *)pbVar15;
          param_18 = param_11 + 1;
          bVar2 = in((short)pbVar13);
          *param_11 = bVar2;
          LOCK();
          bVar2 = *param_16;
          *param_16 = (byte)((int)pbVar15 - iVar9);
          param_17 = (byte *)CONCAT31((int3)((uint)((int)pbVar15 - iVar9) >> 8),bVar2);
          UNLOCK();
          param_15 = pbVar13;
          param_13 = (byte *)&param_18;
          param_12 = (byte *)ppbVar20;
          param_19 = pbVar21;
          LOCK();
          iVar9 = *(int *)param_16;
          *(byte **)param_16 = param_17;
          UNLOCK();
          pbVar13[(int)(pbVar17 + 5) * 4] = pbVar13[(int)(pbVar17 + 5) * 4] + cVar19;
          *(char *)(iVar9 + 0x2b) = *(char *)(iVar9 + 0x2b) + bVar18;
          *(char *)(iVar9 + -0x75) = *(char *)(iVar9 + -0x75) + cVar5;
          *(char *)(iVar9 + -0xbffbe75) =
               *(char *)(iVar9 + -0xbffbe75) + (char)((uint)(iVar9 + 1) >> 8);
          pcVar7 = (char *)((uint)(pbVar17 + 7) & 0xffffff8e);
          pbVar15 = pbVar17 + 8;
          *pbVar21 = *pbVar21 + (char)pbVar15;
          cVar5 = (char)pcVar7;
          *pcVar7 = *pcVar7 + cVar5;
          *pcVar7 = *pcVar7 + cVar5;
          *pbVar15 = *pbVar15 + cVar5;
          *pcVar7 = *pcVar7 + cVar5;
          *(char *)((int)param_18 * 2) = *(char *)((int)param_18 * 2) + (char)pbVar17 + '\t';
          *param_18 = *param_18 + (char)param_18;
          pbVar15 = param_14 + (int)pbVar13 * 2 + 0x74;
          *pbVar15 = *pbVar15 | bVar18;
          param_4 = pbVar21 + 1;
          out(*pbVar21,(short)pbVar13);
          param_16 = pbVar13;
          param_15 = param_14;
          param_13 = (byte *)ppbVar20;
          in_stack_00000000 = param_18;
          if (*pbVar15 == 0) break;
          pbVar17 = pbVar17 + 10;
          pbVar21 = param_4;
          param_11 = param_18;
        }
code_r0x00415914:
        cVar5 = (char)param_18;
        *param_18 = *param_18 + cVar5;
        *param_18 = *param_18 + cVar5;
        cVar5 = cVar5 + (char)((uint)param_15 >> 8);
        pcVar10 = (char *)CONCAT31((int3)((uint)param_18 >> 8),cVar5);
        pbVar17 = param_19 + 1;
        *pcVar10 = *pcVar10 + cVar5;
        *pcVar10 = *pcVar10 + cVar5;
        param_8 = param_16;
        param_5 = param_13;
code_r0x00415923:
        pbVar13 = param_20;
        cVar5 = (char)pcVar10;
        *pcVar10 = *pcVar10 + cVar5;
        *pcVar10 = *pcVar10 + cVar5;
        *pcVar10 = *pcVar10 + cVar5;
        *pcVar10 = *pcVar10 + cVar5;
        cVar19 = (char)param_8 + (char)((uint)pbVar17 >> 8);
        param_17 = (byte *)CONCAT31((int3)((uint)param_8 >> 8),cVar19);
        *pcVar10 = *pcVar10 + cVar19;
        *pcVar10 = *pcVar10 + cVar5;
        *pcVar10 = *pcVar10 + (char)((uint)param_8 >> 8);
        param_20 = in_stack_00000000;
        pbVar17 = pbVar13 + 2;
code_r0x00415937:
        iVar9 = CONCAT31((int3)((uint)pcVar10 >> 8),(char)pcVar10 * '\x02') + 1;
        iVar9 = CONCAT22((short)((uint)iVar9 >> 0x10),
                         CONCAT11((char)((uint)iVar9 >> 8) + (char)pbVar17,(char)iVar9)) + 1;
        param_19 = (byte *)CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar9 + (char)param_17);
      } while( true );
    }
    param_19[0x4158d8] = param_19[0x4158d8] + (char)param_17;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar16 = (undefined3)((uint)pcVar10 >> 8);
  cVar5 = cVar5 + cVar19;
  piVar11 = (int *)CONCAT31(uVar16,cVar5);
  *(int *)pbVar17 = *(int *)pbVar17 + 0xe;
  *(char *)piVar11 = (char)*piVar11 + cVar5;
  *piVar11 = (int)(*piVar11 + (int)piVar11);
  *(char *)piVar11 = (char)*piVar11 + cVar5;
  uVar12 = CONCAT31(uVar16,cVar5) & 0xffffff11;
  pbVar17 = (byte *)(uVar12 + 1);
  bVar4 = (byte)pbVar17;
  *(char *)((int)pbVar17 * 2) = *(char *)((int)pbVar17 * 2) + bVar4;
  bVar2 = *pbVar17;
  *pbVar17 = *pbVar17 + bVar4;
  bVar6 = (byte)param_18;
  if ((byte *)0x8b91b6ab < pbVar17 || CARRY4(uVar12 + 0x746e4955,(uint)CARRY1(bVar2,bVar4))) {
    bVar2 = in((short)CONCAT31((int3)((uint)param_8 >> 8),bVar18 - 8));
    *in_stack_00000000 = bVar2;
    pbVar17 = param_17;
    pbVar13 = param_16;
    param_14 = param_15;
    ppbVar20 = (byte **)param_13;
    pbVar21 = param_12;
    if (7 < bVar18) goto code_r0x00415977;
    if (bVar18 < 8) {
      param_15 = (byte *)CONCAT22((short)((uint)param_15 >> 0x10),
                                  CONCAT11((char)((uint)param_15 >> 8) * '\x02',(char)param_15));
    }
    *(int *)(param_15 + 0x415958c0) = *(int *)(param_15 + 0x415958c0) + -1;
    *param_18 = *param_18 + bVar6;
    *param_18 = *param_18 + bVar6;
    *param_18 = *param_18 + bVar6;
    *param_18 = *param_18 + bVar6;
    pbVar17 = param_18;
    param_4 = param_12;
  }
  else {
    puVar1 = (ushort *)(param_13 + 100);
    *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
    iVar9 = *(int *)(param_15 + 0x74);
    bVar2 = *param_11;
    *param_11 = *param_11 + bVar6;
    pbVar13 = param_18 + 0x746e4954;
    pbVar17 = pbVar13 + CARRY1(bVar2,bVar6);
    param_4 = (byte *)(iVar9 * -0x578b919b);
    if (param_18 < (byte *)0x8b91b6ac && !CARRY4((uint)pbVar13,(uint)CARRY1(bVar2,bVar6))) {
      puVar1 = (ushort *)(param_21 + 100);
      *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
      in_stack_00000000 = param_19;
      goto code_r0x004158c0;
    }
  }
  param_18 = (byte *)CONCAT31((int3)((uint)pbVar17 >> 8),(char)pbVar17 + (char)param_15);
  in_stack_00000000 = param_11;
  goto code_r0x00415914;
}


