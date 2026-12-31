
/* ==== FUN_0042d308 @ 0042d308 ==== 
 * signature: int * __register FUN_0042d308(char * param_1, int param_2, int param_3)
 * body: 0042d308-0042d30b
 */

/* WARNING: Instruction at (ram,0x0042d38d) overlaps instruction at (ram,0x0042d38c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

int * FUN_0042d308(char *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar9;
  uint uVar4;
  undefined2 uVar11;
  char *pcVar5;
  undefined4 uVar7;
  int *piVar8;
  byte bVar13;
  undefined4 *puVar12;
  undefined4 *extraout_ECX;
  int iVar14;
  int extraout_EDX;
  byte bVar15;
  int unaff_EBX;
  undefined4 *puVar16;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  int *piVar17;
  undefined4 *in_FS_OFFSET;
  bool in_SF;
  int in_stack_00000000;
  byte *pbVar6;
  undefined3 uVar10;
  
  bVar13 = (byte)((uint)param_3 >> 8);
  bVar15 = (byte)unaff_EBX;
  cVar3 = (char)((uint)unaff_EBX >> 8);
  if (in_SF) {
    *param_1 = *param_1 + (char)param_2;
    uVar4 = (uint)param_1 ^ 0x40;
    unaff_ESI[in_stack_00000000] = unaff_ESI[in_stack_00000000] + bVar13;
    param_1 = (char *)(uVar4 + 1);
    *(char *)(uVar4 - 0x23) = *(char *)(uVar4 - 0x23) + bVar15;
    pcVar5 = (char *)(in_stack_00000000 + -0x231bffbe + unaff_EBX * 8);
    *pcVar5 = *pcVar5 + (char)param_1;
    pcVar5 = (char *)(unaff_EBX + -0x2ba7ffbe + (param_2 + 2) * 8);
    *pcVar5 = *pcVar5 + (char)(param_2 + 2);
    pcVar5 = (char *)(in_stack_00000000 + -0x26a3ffbe + (param_2 + 3) * 8);
    *pcVar5 = *pcVar5 + (char)((uint)(param_2 + 3) >> 8);
    param_2 = param_2 + 4;
    *(char *)(uVar4 - 0x26) = *(char *)(uVar4 - 0x26) + cVar3;
  }
  bVar1 = (char)param_1 + (char)((uint)param_1 >> 8);
  uVar11 = (undefined2)((uint)param_1 >> 0x10);
  bVar9 = bVar1 / 0x42;
  uVar10 = (undefined3)(CONCAT22(uVar11,CONCAT11(bVar9,bVar1)) >> 8);
  pbVar6 = (byte *)(CONCAT31(uVar10,bVar1 % 0x42) + 0x500042d5);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar15;
  pcVar5 = (char *)CONCAT31(uVar10,-CARRY1(bVar1,bVar15));
  *pcVar5 = *pcVar5 + (char)param_3;
  bVar1 = *(byte *)(unaff_EBX + (uint)(byte)-CARRY1(bVar1,bVar15));
  iVar14 = param_2 + 3;
  cVar2 = bVar1 + bVar13;
  pbVar6 = (byte *)CONCAT31(uVar10,cVar2);
  bVar1 = cVar3 << 2 | (byte)(CONCAT11(CARRY1(bVar1,bVar13),cVar3) >> 7);
  bVar13 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar9;
  uVar7 = CONCAT22(uVar11,CONCAT11(bVar9 * '\x02',(cVar2 + -0x42) - CARRY1(bVar13,bVar9)));
  *(undefined4 *)(in_stack_00000000 + -4) = uVar7;
  *(undefined4 *)(in_stack_00000000 + -8) = uVar7;
  pcVar5 = *(char **)(in_stack_00000000 + -8);
  piVar17 = (int *)(unaff_EDI + 1);
  *unaff_EDI = *unaff_ESI;
  cVar3 = (char)pcVar5;
  if (param_3 == 1 || bVar9 == 0) {
    cVar3 = cVar3 + bVar1;
    pcVar5 = (char *)CONCAT31((int3)((uint)pcVar5 >> 8),cVar3);
    if (param_3 + -2 == 0 || cVar3 == '\0') {
      *pcVar5 = *pcVar5 + (char)((uint)(param_3 + -2) >> 8);
      if (param_3 + -3 != 0 && *pcVar5 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *pcVar5 = *pcVar5 + (char)(param_3 + -3);
      *(int *)(in_stack_00000000 + -8) = in_stack_00000000 + -4;
      puVar12 = (undefined4 *)(param_3 + -4);
      out(unaff_ESI[1],(short)iVar14);
      piVar8 = (int *)(*(int *)(unaff_ESI + 0x6b) * 0x408d656c);
      pcVar5 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar1,bVar15)) + 0x56);
      cVar3 = (char)iVar14;
      *pcVar5 = *pcVar5 + cVar3;
      puVar16 = (undefined4 *)(in_stack_00000000 + -0xc);
      *(int **)(in_stack_00000000 + -0xc) = piVar17;
      if (cVar3 != '\0') {
        puVar16 = (undefined4 *)(in_stack_00000000 + -0x1c);
        *(undefined4 *)(in_stack_00000000 + -0x20) = 0x42d367;
        piVar8 = (int *)FUN_0040379c((int)piVar8,cVar3,puVar12,
                                     *(undefined4 *)(in_stack_00000000 + -0x1c),
                                     *(undefined4 *)(in_stack_00000000 + -0x18));
        puVar12 = extraout_ECX;
        iVar14 = extraout_EDX;
      }
      puVar16[-1] = 0x42d377;
      FUN_0040421c(piVar8 + 1,puVar12);
      piVar17 = piVar8;
      if ((char)iVar14 != '\0') {
        puVar16[-1] = 0x42d382;
        FUN_004037f4(piVar8);
        *in_FS_OFFSET = *puVar16;
      }
    }
  }
  else {
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
  }
  return piVar17;
}


