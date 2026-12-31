
/* ==== FUN_0043366c @ 0043366c ==== 
 * signature: undefined __register FUN_0043366c(char * param_1, undefined4 param_2, int param_3)
 * body: 0043366c-00433672
 */

/* WARNING: Instruction at (ram,0x004336ea) overlaps instruction at (ram,0x004336e9)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0043366c(char *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  char cVar12;
  char cVar13;
  undefined2 uVar15;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  undefined2 uVar16;
  undefined3 uVar14;
  int unaff_EBX;
  uint *puVar17;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_AF;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  char *in_stack_0000001c;
  char in_stack_00000020;
  uint uVar7;
  char *pcVar11;
  
  cVar5 = (char)param_3;
  *(char *)(unaff_EBX + 1) = *(char *)(unaff_EBX + 1) + cVar5;
  *param_1 = *param_1 + cVar5;
  uVar16 = (undefined2)param_2;
  out(*unaff_ESI,uVar16);
  out(*(undefined1 *)(unaff_ESI + 1),uVar16);
  if (unaff_EBX == -2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined4 *)((int)unaff_ESI + 5),uVar16);
  uVar6 = in(uVar16);
  *unaff_EDI = uVar6;
  *(char *)(unaff_EBP + 0x36cc0040) = *(char *)(unaff_EBP + 0x36cc0040) + cVar5;
  cVar13 = (char)param_1;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  bVar3 = cVar13 + (char)unaff_EBX + '\x03';
  bVar1 = 9 < (bVar3 & 0xf) | in_AF;
  uVar7 = CONCAT31((int3)((uint)param_1 >> 8),bVar3 + bVar1 * '\x06') & 0xffffff0f;
  uVar15 = (undefined2)(uVar7 >> 0x10);
  cVar4 = (char)uVar7;
  cVar12 = (char)((uint)param_1 >> 8) + bVar1;
  pcVar11 = (char *)CONCAT22(uVar15,CONCAT11(cVar12,cVar4));
  *pcVar11 = *pcVar11 + cVar4;
  *pcVar11 = *pcVar11 + cVar4;
  *pcVar11 = *pcVar11 + cVar4;
  *pcVar11 = *pcVar11 + cVar4;
  unaff_EDI[(int)unaff_ESI + 0x37c6004d] =
       unaff_EDI[(int)unaff_ESI + 0x37c6004d] + (char)((uint)param_3 >> 8);
  *pcVar11 = *pcVar11 + (char)(unaff_EBX + 5);
  cVar13 = *pcVar11;
  *(char *)(unaff_ESI + -0x8c6ffed) = *(char *)(unaff_ESI + -0x8c6ffed) + cVar12;
  pbVar8 = (byte *)(CONCAT22(uVar15,CONCAT11(cVar12 + cVar5 + '\x01',cVar4 + cVar13)) + 1);
  bVar1 = *pbVar8;
  bVar3 = (byte)((uint)(unaff_EBX + 5) >> 8);
  *pbVar8 = *pbVar8 + bVar3;
  cVar5 = -CARRY1(bVar1,bVar3);
  unaff_EDI[unaff_EBP * 4 + 0x34100044] = unaff_EDI[unaff_EBP * 4 + 0x34100044] + cVar5 + '\x01';
  *(char *)((int)unaff_ESI + (int)&stack0x00000009) =
       *(char *)((int)unaff_ESI + (int)&stack0x00000009) + (char)((uint)(param_3 + 2) >> 8);
  iVar9 = CONCAT22((short)((uint)pbVar8 >> 0x10),
                   CONCAT11((char)((uint)pbVar8 >> 8) + (char)param_2,cVar5)) + 3;
  pcVar10 = (char *)CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar9 + (char)(param_3 + 2));
  out(uVar16,pcVar10);
  cVar5 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_ESI + (unaff_EBX + 6) * 2 + -0x162cffed) =
       *(char *)(unaff_ESI + (unaff_EBX + 6) * 2 + -0x162cffed) + cVar5;
  pcVar11 = (char *)((int)(unaff_EDI + 1) * 3 + -0x731fffbf);
  *pcVar11 = *pcVar11 + cVar5;
  *pcVar10 = *pcVar10 + (char)param_2;
  *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
  cVar13 = (char)(in_stack_00000010 + 2);
  in_stack_00000020 = in_stack_00000020 + cVar13;
  in_stack_0000001c[-0xffffffff00000004] = 'C';
  in_stack_0000001c[-0xffffffff00000003] = '\0';
  in_stack_0000001c[-0xffffffff00000002] = '\0';
  in_stack_0000001c[-0xffffffff00000001] = '\0';
  uVar16 = (undefined2)((uint)&stack0x00000020 >> 0x10);
  cVar4 = (char)((uint)(in_stack_00000010 + 2) >> 8);
  cVar5 = in(0xd9);
  cVar13 = (char)((uint)&stack0x00000020 >> 8) + cVar4 + cVar13;
  uVar14 = (undefined3)(CONCAT22(uVar16,CONCAT11(cVar13,cVar5)) >> 8);
  pcVar11 = (char *)(CONCAT31(uVar14,cVar5 + -0x23) + -0x1a);
  *pcVar11 = *pcVar11 + cVar4;
  uVar6 = in(0xde);
  pcVar11 = (char *)CONCAT31(uVar14,uVar6);
  cVar5 = (char)((uint)in_stack_00000014 >> 8);
  *pcVar11 = *pcVar11 + cVar5;
  in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc1] =
       in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc1] + cVar5;
  puVar17 = (uint *)(in_stack_00000010 + 5);
  *puVar17 = *puVar17 << 1 | (uint)((int)*puVar17 < 0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)(CONCAT22(uVar16,CONCAT11(cVar13 + (char)((uint)(in_stack_00000018 + 2) >> 8),uVar6)),
            in_stack_00000014,in_stack_00000018 + 2);
  return;
}


