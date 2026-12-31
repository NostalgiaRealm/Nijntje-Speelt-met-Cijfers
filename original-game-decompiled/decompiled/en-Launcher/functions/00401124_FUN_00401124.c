
/* ==== FUN_00401124 @ 00401124 ==== 
 * signature: undefined __register FUN_00401124(int param_1, undefined4 param_2, char * param_3, int param_4, ushort * param_5, undefined4 param_6, int param_7, undefined4 param_8, byte * param_9, byte * param_10)
 * body: 00401124-00401128
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004011b5) overlaps instruction at (ram,0x004011b4)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00401124(int param_1,undefined4 param_2,char *param_3,int param_4,ushort *param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,byte *param_9,byte *param_10)

{
  ushort *puVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  byte bVar9;
  byte *pbVar10;
  int unaff_EBX;
  int iVar11;
  ushort *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puVar12;
  undefined4 uVar13;
  char *unaff_EDI;
  undefined4 *in_stack_00000000;
  
  *param_3 = *param_3 - (char)param_2;
  pbVar6 = (byte *)(param_1 + 1);
  *unaff_EDI = *unaff_EDI + (byte)param_3;
  bVar9 = (byte)param_3 | param_3[0x49];
  pbVar10 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),bVar9);
  out(*unaff_ESI,(short)param_2);
  if (bVar9 == 0) {
    puVar12 = unaff_ESI + 2;
    param_8 = param_2;
    param_7 = unaff_EBX;
    param_5 = unaff_EBP;
    if (puVar12 == (undefined1 *)0x0) {
      pcVar7 = (char *)(param_1 + 2);
      *pcVar7 = *pcVar7;
      cVar3 = (char)pcVar7;
      *pcVar7 = *pcVar7 + cVar3;
      *pcVar7 = *pcVar7 + cVar3;
      *pcVar7 = *pcVar7 + cVar3;
      *(char *)(unaff_EBP + 0x8f80020) = (char)unaff_EBP[0x8f80020];
      pcVar7 = (char *)(param_1 + 3);
      bVar9 = (byte)pcVar7;
      pbVar10[0x4011] = pbVar10[0x4011] + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      *pcVar7 = *pcVar7 + bVar9;
      bVar4 = (byte)((uint)param_2 >> 8);
      param_10 = (byte *)CONCAT31((int3)((uint)pcVar7 >> 8),bVar9 + bVar4);
      *(byte **)param_10 = param_10 + (uint)CARRY1(bVar9,bVar4) + *(int *)param_10;
      goto code_r0x004011c0;
    }
    *(int *)pbVar10 = *(int *)pbVar10 + 0x40;
    cVar3 = (char)pbVar6;
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    param_10 = pbVar6;
  }
  else {
    *param_5 = *param_5 + (ushort)(0 < (short)-(*param_5 & 3)) * -(*param_5 & 3);
    cVar3 = (char)param_10;
    *param_10 = *param_10 + cVar3;
    *param_9 = *param_9 + cVar3;
    *param_10 = *param_10 + cVar3;
    *param_10 = *param_10 + cVar3;
    *param_10 = *param_10 + cVar3;
    *param_10 = *param_10 + cVar3;
    *param_10 = *param_10;
    *param_10 = *param_10 + cVar3;
    *param_10 = *param_10 + cVar3;
    puVar12 = (undefined1 *)(param_4 + 1);
    pbVar10 = param_9;
    if (-1 < (int)puVar12) goto code_r0x004011c0;
    if (puVar12 != (undefined1 *)0x0) {
      uVar13 = in((short)param_8);
      *in_stack_00000000 = uVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  cVar3 = (char)param_10;
  *param_10 = *param_10 + cVar3;
  *param_10 = *param_10 + cVar3;
  *param_10 = *param_10 + cVar3;
  *param_10 = *param_10 + cVar3;
  *param_10 = *param_10 + cVar3;
  *param_10 = *param_10 + cVar3;
code_r0x004011c0:
  bVar4 = (byte)param_10;
  *param_10 = *param_10 + bVar4;
  bVar9 = *param_10;
  *param_10 = *param_10 + bVar4;
  LOCK();
  *(byte **)param_10 = param_10 + (uint)CARRY1(bVar9,bVar4) + *(int *)param_10;
  UNLOCK();
  *param_10 = *param_10 + bVar4;
  iVar8 = CONCAT31((int3)((uint)param_10 >> 8),0x10) + 1;
  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 * '\x02');
  pcVar7 = (char *)(iVar8 + -0x5bffbfa3);
  *pcVar7 = *pcVar7 + (char)param_7;
  iVar8 = iVar8 + 2;
  bVar4 = (byte)param_8;
  iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),
                   CONCAT11((char)((uint)iVar8 >> 8) + bVar4,(char)iVar8)) + 1;
  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + (char)pbVar10);
  pcVar7 = (char *)((int)in_stack_00000000 + param_7 * 2 + 0x342c0040);
  *pcVar7 = *pcVar7 + (char)((uint)param_8 >> 8);
  pcVar7 = (char *)(iVar8 + 0x36);
  *pcVar7 = *pcVar7 + (char)((uint)pbVar10 >> 8);
  bVar9 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar4;
  in_stack_00000000[-1] = in_stack_00000000;
  pbVar10 = pbVar10 + -1;
  out(*puVar12,(short)param_8);
  if (pbVar10 == (byte *)0x0) {
    param_7 = CONCAT22((short)((uint)param_7 >> 0x10),
                       CONCAT11((char)((uint)param_7 >> 8) >> 5,(char)param_7));
  }
  else if (!CARRY1(bVar9,bVar4)) {
    uVar13 = *in_stack_00000000;
    iVar11 = in_stack_00000000[3];
    iVar8 = in_stack_00000000[5];
    puVar1 = (ushort *)(in_stack_00000000[1] + 100);
    sVar2 = ((short)in_stack_00000000 + 0x1cU & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
    puVar1 = (ushort *)(iVar11 + -0x40 + iVar8 * 4);
    sVar2 = ((ushort)uVar13 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetStdHandle(in_stack_00000000[8]);
    return;
  }
  uVar5 = in(0x51);
  cVar3 = (char)pbVar10;
  *(char *)(param_7 + -0x1fda0040) = *(char *)(param_7 + -0x1fda0040) + cVar3;
  in_stack_00000000[-2] = pbVar10;
  *(char *)(param_7 + -0x23da0040) = *(char *)(param_7 + -0x23da0040) + cVar3;
  in_stack_00000000[-3] = pbVar10;
  *(char *)(param_7 + -0x27da0040) = *(char *)(param_7 + -0x27da0040) + cVar3;
  in_stack_00000000[-4] = pbVar10;
  *(char *)(param_7 + -0x2bda0040) = *(char *)(param_7 + -0x2bda0040) + cVar3;
  in_stack_00000000[-5] = pbVar10;
  *(char *)(param_7 + -0x2fda0040) = *(char *)(param_7 + -0x2fda0040) + cVar3;
  in_stack_00000000[-6] = pbVar10;
  *(char *)(param_7 + -0x33da0040) = *(char *)(param_7 + -0x33da0040) + cVar3;
  in_stack_00000000[-7] = pbVar10;
  *(char *)(param_7 + -0x37da0040) = *(char *)(param_7 + -0x37da0040) + cVar3;
  in_stack_00000000[-8] = pbVar10;
  *(char *)(param_7 + -0x3bda0040) = *(char *)(param_7 + -0x3bda0040) + cVar3;
  in_stack_00000000[-9] = pbVar10;
  *(char *)(param_7 + 0x1425ffc0) = *(char *)(param_7 + 0x1425ffc0) + cVar3;
  in_stack_00000000[-10] = param_8;
  *(char *)(param_7 + -0x3fda0040) = *(char *)(param_7 + -0x3fda0040) + cVar3;
  in_stack_00000000[-0xb] = pbVar10;
  *(char *)(param_7 + -0x43da0040) = *(char *)(param_7 + -0x43da0040) + cVar3;
  in_stack_00000000[-0xc] = pbVar10;
  *(char *)(param_7 + -0x47da0040) = *(char *)(param_7 + -0x47da0040) + cVar3;
  in_stack_00000000[-0xd] = pbVar10;
  *(char *)(param_7 + 0x2c25ffc0) = *(char *)(param_7 + 0x2c25ffc0) + cVar3;
  in_stack_00000000[-0xe] = param_8;
  *(char *)(param_7 + 0x2825ffc0) = *(char *)(param_7 + 0x2825ffc0) + cVar3;
  in_stack_00000000[-0xf] = param_8;
  *(char *)(param_7 + 0x2425ffc0) = *(char *)(param_7 + 0x2425ffc0) + cVar3;
  in_stack_00000000[-0x10] = param_8;
  *(char *)(param_7 + -0x4bda0040) = *(char *)(param_7 + -0x4bda0040) + cVar3;
  in_stack_00000000[-0x11] = pbVar10;
  *(char *)(param_7 + -0x4fda0040) = *(char *)(param_7 + -0x4fda0040) + cVar3;
  in_stack_00000000[-0x12] = pbVar10;
  *(char *)(param_7 + -0x53da0040) = *(char *)(param_7 + -0x53da0040) + cVar3;
  in_stack_00000000[-0x13] = pbVar10;
  *(char *)(param_7 + 0x3c25ffc0) = *(char *)(param_7 + 0x3c25ffc0) + cVar3;
  in_stack_00000000[-0x14] = param_8;
  *(char *)(param_7 + 0x3825ffc0) = *(char *)(param_7 + 0x3825ffc0) + cVar3;
  in_stack_00000000[-0x15] = param_8;
  *(char *)(param_7 + 0x3425ffc0) = *(char *)(param_7 + 0x3425ffc0) + cVar3;
  in_stack_00000000[-0x16] = param_8;
  *(char *)(param_7 + -0x57da0040) = *(char *)(param_7 + -0x57da0040) + cVar3;
  in_stack_00000000[-0x17] = pbVar10;
  *(char *)(param_7 + -0x5bda0040) = *(char *)(param_7 + -0x5bda0040) + cVar3;
  in_stack_00000000[-0x18] = pbVar10;
  *(char *)(param_7 + -0x5fda0040) = *(char *)(param_7 + -0x5fda0040) + cVar3;
  in_stack_00000000[-0x19] = pbVar10;
  *(char *)(param_7 + -0x63da0040) = *(char *)(param_7 + -0x63da0040) + cVar3;
  in_stack_00000000[-0x1a] = pbVar10;
  *(char *)(param_7 + -0x3b7cac40) = *(char *)(param_7 + -0x3b7cac40) + cVar3;
  pcVar7 = (char *)(CONCAT31((int3)((uint)(iVar8 + 3) >> 8),uVar5) + 0x37 + (int)param_5 * 8);
  *pcVar7 = *pcVar7 + bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


