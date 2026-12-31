
/* ==== FUN_004158c3 @ 004158c3 ==== 
 * signature: undefined __register FUN_004158c3(char * param_1, undefined2 param_2)
 * body: 004158c3-004158c9
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00415a8c) overlaps instruction at (ram,0x00415a89)
    */
/* WARNING: Unable to track spacebase fully for stack */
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

void FUN_004158c3(char *param_1,undefined2 param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  byte bVar5;
  char cVar6;
  undefined3 uVar11;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined2 uVar12;
  int iVar10;
  int *piVar13;
  char *pcVar14;
  char cVar15;
  byte bVar16;
  char cVar17;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  byte *pbVar18;
  char *in_stack_00000000;
  int in_stack_0000000c;
  int in_stack_00000010;
  int *in_stack_00000014;
  int in_stack_00000018;
  byte *pbStack0000001c;
  
  pbVar18 = unaff_EDI + 1;
  *unaff_EDI = *unaff_ESI;
  bVar5 = (byte)param_1;
  *param_1 = *param_1 + bVar5;
  bVar2 = *pbVar18;
  *pbVar18 = *pbVar18 + bVar5;
  bVar16 = in(param_2);
  *pbVar18 = bVar16;
  if (!CARRY1(bVar2,bVar5)) {
    pcVar7 = (char *)(in_stack_00000018 + 1);
    do {
      while( true ) {
        bVar16 = (byte)in_stack_00000010;
        iVar8 = CONCAT22((short)((uint)pcVar7 >> 0x10),
                         CONCAT11((char)((uint)pcVar7 >> 8) + bVar16,(char)pcVar7)) + 1;
        pcVar7 = (char *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + (char)in_stack_00000014) +
                         1);
        *pcVar7 = *pcVar7 + bVar16;
        *(char *)((int)&stack0x0000001c + (int)in_stack_00000000) =
             *(char *)((int)&stack0x0000001c + (int)in_stack_00000000) +
             (char)((uint)in_stack_00000014 >> 8);
        piVar9 = (int *)(((uint)pcVar7 ^ 0x40) + 1);
        pcVar7 = (char *)(((uint)pcVar7 ^ 0x40) + 0x98004183);
        *pcVar7 = *pcVar7 + (char)in_stack_0000000c;
        *(char *)in_stack_00000014 = (char)*in_stack_00000014 + -0x30;
        LOCK();
        piVar3 = (int *)*in_stack_00000014;
        *in_stack_00000014 = (int)piVar9 - *piVar9;
        UNLOCK();
        LOCK();
        iVar8 = *in_stack_00000014;
        *in_stack_00000014 = (int)piVar3 - *piVar3;
        UNLOCK();
        uVar12 = (undefined2)((uint)iVar8 >> 0x10);
        cVar6 = (char)iVar8;
        pcVar7 = (char *)(CONCAT22(uVar12,CONCAT11(0x87,cVar6)) + -0x74);
        *pcVar7 = *pcVar7 + bVar16;
        pcVar7 = (char *)((int)piVar3 + (int)((int)in_stack_00000014 + 2) * 4 + -0x7213ffbf);
        *pcVar7 = *pcVar7 + cVar6;
        cVar17 = (char)((uint)in_stack_00000010 >> 8);
        in_stack_00000000[((int)in_stack_00000014 + 3) * 4 + 0x41] =
             in_stack_00000000[((int)in_stack_00000014 + 3) * 4 + 0x41] + cVar17;
        pbVar18[(int)((int)in_stack_00000014 + 3) * 4] =
             pbVar18[(int)((int)in_stack_00000014 + 3) * 4] + cVar17;
        cVar15 = (char)((uint)in_stack_0000000c >> 8);
        pbVar18[(int)(in_stack_00000014 + 1) * 4 + -0x7d37ffbf] =
             pbVar18[(int)(in_stack_00000014 + 1) * 4 + -0x7d37ffbf] + cVar15;
        piVar13 = (int *)((int)in_stack_00000014 + 5);
        piVar9 = (int *)CONCAT22(uVar12,CONCAT11((char)((uint)piVar13 >> 8) + -0x79,cVar6));
        *(char *)piVar13 = *(char *)piVar13 + '\x10';
        *piVar13 = *piVar13 + 0x50;
        piVar9 = (int *)((int)piVar9 - *piVar9);
        piVar3[-1] = (int)piVar9;
        iVar8 = *piVar9;
        pbVar4 = pbVar18 + 1;
        bVar2 = in((short)in_stack_00000010);
        *pbVar18 = bVar2;
        LOCK();
        cVar6 = *(char *)piVar13;
        *(char *)piVar13 = (char)((int)piVar9 - iVar8);
        iVar10 = CONCAT31((int3)((uint)((int)piVar9 - iVar8) >> 8),cVar6);
        UNLOCK();
        piVar3[-2] = iVar10;
        piVar3[-3] = (int)piVar13;
        piVar3[-4] = in_stack_00000010;
        piVar3[-5] = in_stack_0000000c;
        piVar3[-6] = (int)(piVar3 + -1);
        piVar3[-7] = (int)&stack0x00000018;
        pbStack0000001c = (byte *)in_stack_00000000;
        piVar3[-9] = (int)pbVar4;
        LOCK();
        iVar8 = *piVar13;
        *piVar13 = iVar10;
        UNLOCK();
        pcVar7 = (char *)(in_stack_00000010 + (int)((int)in_stack_00000014 + 6) * 4);
        *pcVar7 = *pcVar7 + cVar15;
        *(char *)(iVar8 + 0x2b) = *(char *)(iVar8 + 0x2b) + bVar16;
        *(char *)(iVar8 + -0x75) = *(char *)(iVar8 + -0x75) + cVar17;
        *(char *)(iVar8 + -0xbffbe75) =
             *(char *)(iVar8 + -0xbffbe75) + (char)((uint)(iVar8 + 1) >> 8);
        pcVar7 = (char *)((uint)(in_stack_00000014 + 2) & 0xffffff8e);
        pcVar14 = (char *)((int)in_stack_00000014 + 9);
        *in_stack_00000000 = *in_stack_00000000 + (char)pcVar14;
        cVar6 = (char)pcVar7;
        *pcVar7 = *pcVar7 + cVar6;
        *pcVar7 = *pcVar7 + cVar6;
        *pcVar14 = *pcVar14 + cVar6;
        *pcVar7 = *pcVar7 + cVar6;
        pcVar7 = (char *)piVar3[-9];
        *(char *)((int)pcVar7 * 2) = *(char *)((int)pcVar7 * 2) + (char)in_stack_00000014 + '\n';
        cVar6 = (char)pcVar7;
        *pcVar7 = *pcVar7 + cVar6;
        pbVar1 = (byte *)(in_stack_0000000c + 0x74 + in_stack_00000010 * 2);
        *pbVar1 = *pbVar1 | bVar16;
        out(*in_stack_00000000,(short)in_stack_00000010);
        pbVar18 = pbVar4;
        if (*pbVar1 == 0) break;
        in_stack_00000014 = (int *)((int)in_stack_00000014 + 0xb);
        in_stack_00000000 = in_stack_00000000 + 1;
      }
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar6;
      uVar11 = (undefined3)((uint)pcVar7 >> 8);
      cVar6 = cVar6 + cVar15;
      pcVar7 = (char *)CONCAT31(uVar11,cVar6);
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar6;
      cVar15 = bVar16 + (char)((uint)(in_stack_00000000 + 1) >> 8);
      in_stack_00000010 = CONCAT31((int3)((uint)in_stack_00000010 >> 8),cVar15);
      iVar8 = piVar3[-7];
      *pcVar7 = *pcVar7 + cVar15;
      *pcVar7 = *pcVar7 + cVar6;
      *pcVar7 = *pcVar7 + cVar17;
      pbStack0000001c = pbVar4;
      in_stack_00000014 = (int *)(iVar8 + 2);
      iVar8 = CONCAT31(uVar11,cVar6 * '\x02') + 1;
      iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),
                       CONCAT11((char)((uint)iVar8 >> 8) + (char)in_stack_00000014,(char)iVar8)) + 1
      ;
      pcVar7 = (char *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + cVar15) + 1);
      in_stack_00000000 = in_stack_00000000 + 1;
    } while( true );
  }
  (&UNK_004158d8)[in_stack_00000018] = (&UNK_004158d8)[in_stack_00000018] + (char)in_stack_00000010;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


