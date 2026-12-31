
/* ==== FUN_00408100 @ 00408100 ==== 
 * signature: undefined __register FUN_00408100(uint * param_1, int * param_2, int param_3, int param_4, undefined4 param_5, int param_6, int * param_7, int param_8, uint * param_9)
 * body: 00408100-0040811f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00408182) overlaps instruction at (ram,0x0040817d)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00408173) */
/* WARNING: Removing unreachable block (ram,0x0040817a) */
/* WARNING: Removing unreachable block (ram,0x004081f0) */
/* WARNING: Removing unreachable block (ram,0x0040817d) */
/* WARNING: Removing unreachable block (ram,0x004081f6) */
/* WARNING: Removing unreachable block (ram,0x004080a3) */
/* WARNING: Removing unreachable block (ram,0x004080a5) */
/* WARNING: Removing unreachable block (ram,0x00408071) */
/* WARNING: Removing unreachable block (ram,0x004080fb) */
/* WARNING: Removing unreachable block (ram,0x00408096) */
/* WARNING: Removing unreachable block (ram,0x00408188) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408100(uint *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int *param_7,int param_8,uint *param_9)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  code *pcVar4;
  longlong lVar5;
  uint uVar6;
  char cVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined1 *puVar10;
  undefined1 *unaff_EDI;
  undefined2 in_SS;
  bool bVar11;
  bool bVar12;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 + (int)param_1;
  bVar11 = CARRY1((byte)*param_1,(byte)param_1);
  *(byte *)param_1 = (char)*param_1 + (byte)param_1;
  uVar6 = *param_1;
  *(undefined2 *)param_1 = in_SS;
  uVar9 = SUB42(param_2,0);
  if ((POPCOUNT((char)uVar6) & 1U) == 0) {
    uVar6 = (uint)bVar11;
    bVar11 = param_1 < (uint *)0xdf9c4cdb || (int)param_1 + 0x2063b325U < uVar6;
    param_1 = (uint *)(((int)param_1 + 0x2063b325U) - uVar6);
    bVar12 = param_1 == (uint *)0x0;
    puStack_8 = unaff_EDI;
  }
  else {
    puVar2 = unaff_ESI + 1;
    out(*unaff_ESI,uVar9);
    puVar1 = (ushort *)(param_3 + 0x6c);
    *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
    unaff_EBX = unaff_EBX + 1;
    unaff_ESI = unaff_ESI + 2;
    out(*puVar2,uVar9);
    bVar12 = false;
    if (unaff_EBX == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  puVar8 = (undefined2 *)(param_3 + -1);
  if (puVar8 != (undefined2 *)0x0 && !bVar12) {
    lVar5 = (longlong)*(int *)(unaff_EBP + 0x53) * 0x68636e79;
    puVar10 = (undefined1 *)lVar5;
    if ((int)puVar10 == lVar5) {
      out(*puVar10,uVar9);
      *puVar8 = (short)((uint)param_1 / ((uint)param_2 & 0xffff));
      *(short *)param_2 = (short)((uint)param_1 % ((uint)param_2 & 0xffff));
      return;
    }
    cVar7 = (char)puVar8;
    *(char *)(param_3 + 0x48213414) = *(char *)(param_3 + 0x48213414) + cVar7 + '\x01';
    *(char *)(unaff_EBX + 0x4837e415) = *(char *)(unaff_EBX + 0x4837e415) + cVar7;
    *(char *)(unaff_EBX + 0xa890448) = *(char *)(unaff_EBX + 0xa890448) + cVar7;
    pcVar4 = (code *)param_1[2];
    FUN_004026fc((int)param_1);
    (*pcVar4)();
    return;
  }
  _DAT_4080e43f = (_DAT_4080e43f - (int)unaff_EDI) - (uint)bVar11;
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (char)((uint)puVar8 >> 8);
  cVar7 = (char)param_1;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  uVar3 = in(uVar9);
  *unaff_EDI = uVar3;
  *param_1 = (uint)(FUN_00408100 + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  *(char *)param_1 = (char)*param_1 + cVar7;
  uVar3 = in(uVar9);
  unaff_EDI[1] = uVar3;
  uVar6 = *param_1;
  *param_1 = *param_1 + 0x30;
  puVar10 = (undefined1 *)((int)unaff_ESI + 1);
  unaff_EDI[2] = *(undefined1 *)unaff_ESI;
  *param_1 = (uint)((int)param_1 + (uint)(0xffffffcf < uVar6) + *param_1);
  *puVar10 = *puVar10;
  *(char *)(param_1 + -0x16ffefe9) = (char)param_1[-0x16ffefe9] + (char)unaff_EBX;
  puStack_8[unaff_EBX * 2 + 0x342c0040] =
       puStack_8[unaff_EBX * 2 + 0x342c0040] + (char)((uint)param_2 >> 8);
  if (unaff_EBP == 1) {
    unaff_EDI[3] = *puVar10;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


