
/* ==== FUN_00415a06 @ 00415a06 ==== 
 * signature: undefined __register FUN_00415a06(char * param_1, undefined2 param_2)
 * body: 00415a06-00415a0c
 */

/* WARNING: Instruction at (ram,0x00415a8c) overlaps instruction at (ram,0x00415a89)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00415a8c) */

void FUN_00415a06(char *param_1,undefined2 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar10;
  int iVar7;
  char *pcVar8;
  char *pcVar11;
  char *pcVar12;
  char cVar13;
  undefined1 *unaff_ESI;
  byte *pbVar14;
  undefined1 *unaff_EDI;
  byte *pbVar15;
  byte *in_stack_00000000;
  int in_stack_0000000c;
  uint in_stack_00000010;
  char *in_stack_00000014;
  byte *in_stack_00000018;
  char cStack0000001c;
  undefined3 uStack0000001d;
  char cVar9;
  
  pbVar2 = unaff_EDI + 1;
  *unaff_EDI = *unaff_ESI;
  bVar4 = (byte)param_1;
  *param_1 = *param_1 + bVar4;
  bVar1 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar4;
  bVar5 = in(param_2);
  *pbVar2 = bVar5;
  pbVar14 = in_stack_00000000;
  pbVar15 = pbVar2;
  if (CARRY1(bVar1,bVar4)) {
    *(char *)(in_stack_0000000c + 0x415a1cc0) =
         *(char *)(in_stack_0000000c + 0x415a1cc0) + (char)in_stack_00000014;
    *in_stack_00000000 = *in_stack_00000000 + (char)in_stack_00000014;
    in_stack_00000010 =
         in_stack_00000010 | *(uint *)(in_stack_0000000c + 0x74 + in_stack_00000010 * 2);
    pbVar14 = in_stack_00000000 + 1;
    out(*in_stack_00000000,(short)in_stack_00000010);
    pcVar11 = (char *)0x0;
    if (in_stack_00000014 == (char *)0x1) goto code_r0x00415a8d;
    pbVar15 = unaff_EDI + 5;
    uVar3 = in((short)in_stack_00000010);
    *(undefined4 *)pbVar2 = uVar3;
    bVar5 = (byte)in_stack_00000018;
    *in_stack_00000018 = *in_stack_00000018 | bVar5;
    *in_stack_00000018 = *in_stack_00000018 + bVar5;
    *(byte **)in_stack_00000018 = in_stack_00000018 + *(int *)in_stack_00000018;
    bVar1 = *in_stack_00000018;
    *in_stack_00000018 = *in_stack_00000018 + bVar5;
    *(char *)(in_stack_00000010 + 0x41) = (char)in_stack_0000000c;
    in_stack_0000000c = *(int *)(in_stack_00000018 + 4);
    pcVar11 = in_stack_00000014 + 1;
    _cStack0000001c =
         CONCAT31(uStack0000001d,
                  cStack0000001c + (char)&stack0x0000001c * '\x10' + CARRY1(bVar1,bVar5) +
                  (char)(in_stack_00000010 >> 8) * '\x02' + (char)((uint)&stack0x0000001c >> 8));
    pcVar11[in_stack_0000000c * 2] = pcVar11[in_stack_0000000c * 2] + (char)pcVar11;
    in_stack_00000014 = in_stack_00000014 + 2;
    iVar7 = CONCAT31((int3)((uint)&stack0x0000001c >> 8),(char)&stack0x0000001c * '\x02') + 1;
    iVar7 = CONCAT22((short)((uint)iVar7 >> 0x10),
                     CONCAT11((char)((uint)iVar7 >> 8) + (char)in_stack_00000014,(char)iVar7)) + 1;
    cVar6 = (char)in_stack_00000010;
    iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),(char)iVar7 + cVar6) + 1;
    iVar7 = CONCAT22((short)((uint)iVar7 >> 0x10),
                     CONCAT11((char)((uint)iVar7 >> 8) + cVar6,(char)iVar7)) + 1;
    pcVar11 = (char *)(CONCAT31((int3)((uint)iVar7 >> 8),(char)iVar7 + (char)in_stack_00000014) + 1)
    ;
    *pcVar11 = *pcVar11 + cVar6;
    *(byte *)((int)&stack0x0000001c + (int)pbVar14) =
         *(byte *)((int)&stack0x0000001c + (int)pbVar14) + (char)((uint)in_stack_00000014 >> 8);
    iVar7 = ((uint)pcVar11 ^ 0x40) + 1;
    in_stack_00000018 =
         (byte *)(uint)CONCAT11((char)((uint)iVar7 >> 8) + (char)((uint)in_stack_0000000c >> 8),
                                (char)iVar7);
  }
  *(undefined4 *)in_stack_00000014 = _cStack0000001c;
  in_stack_00000018 = (byte *)(int)(short)in_stack_00000018;
  *in_stack_00000014 = *in_stack_00000014 + -0x30;
  pcVar11 = in_stack_00000014;
code_r0x00415a8d:
  *pbVar15 = *pbVar14;
  cVar13 = (char)in_stack_0000000c;
  cVar9 = (char)((uint)in_stack_00000018 >> 8) + cVar13;
  pcVar8 = (char *)CONCAT22((short)((uint)in_stack_00000018 >> 0x10),
                            CONCAT11(cVar9,(char)in_stack_00000018));
  cVar10 = (char)(in_stack_00000010 >> 8);
  cVar6 = (char)in_stack_00000010 + cVar13 + cVar10;
  iVar7 = CONCAT31((int3)(in_stack_00000010 >> 8),cVar6);
  pbVar15[(int)pcVar8 * 4 + -0x6babffbe] = pbVar15[(int)pcVar8 * 4 + -0x6babffbe] + cVar10;
  pcVar8[-0x7bffbe6c] = pcVar8[-0x7bffbe6c] + cVar10;
  pbVar14[(int)(pcVar11 + 6) * 4 + 0x42] = pbVar14[(int)(pcVar11 + 6) * 4 + 0x42] + cVar10;
  pbVar14[iVar7 * 4 + 1] = pbVar14[iVar7 * 4 + 1] + cVar10;
  pcVar8[-0x70] = pcVar8[-0x70] + cVar13;
  pcVar12 = pcVar11 + 9;
  pcVar8[iVar7 * 4 + 0x41] = pcVar8[iVar7 * 4 + 0x41] + cVar9;
  *pcVar8 = *pcVar8 + cVar6;
  *(undefined4 *)pcVar12 = *(undefined4 *)pcVar12;
  pcVar11[-0x66] = pcVar11[-0x66] + (char)pcVar12;
  pcVar8[iVar7 * 4 + -0x789fffbd] =
       pcVar8[iVar7 * 4 + -0x789fffbd] + (char)((uint)(pcVar8 + 2) >> 8);
  pcVar12 = (char *)(in_stack_0000000c + iVar7 * 4);
  cVar6 = (char)((uint)in_stack_0000000c >> 8);
  *pcVar12 = *pcVar12 + cVar6;
  pcVar11[-0x6e] = pcVar11[-0x6e] + (char)((uint)(pcVar8 + 4) >> 8);
  pcVar12 = (char *)(iVar7 + (int)(pcVar8 + 5) * 4);
  *pcVar12 = *pcVar12 + cVar6;
  pcVar11[-100] = pcVar11[-100] + cVar6;
  pcVar11[-0x5fffbe64] = pcVar11[-0x5fffbe64] + (char)in_stack_00000018 + '\a';
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


