
/* ==== FUN_004427f5 @ 004427f5 ==== 
 * signature: undefined __register FUN_004427f5(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004427f5-004427f7
 */

void FUN_004427f5(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  short sVar2;
  undefined1 *puVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  char cVar11;
  byte bVar12;
  byte bVar13;
  char *unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puStack00000007;
  undefined3 uVar10;
  
  uVar10 = (undefined3)((uint)param_1 >> 8);
  pbVar6 = (byte *)CONCAT31(uVar10,(char)param_1 + -0x22);
  cVar5 = (char)((uint)param_1 >> 8);
  unaff_ESI[(int)unaff_EBX * 8 + 0x41] = unaff_ESI[(int)unaff_EBX * 8 + 0x41] + cVar5;
  bVar12 = *pbVar6;
  bVar13 = (byte)((uint)unaff_EBX >> 8);
  *pbVar6 = *pbVar6 + bVar13;
  cVar4 = (char)param_1 - CARRY1(bVar12,bVar13);
  pcVar8 = (char *)(CONCAT31(uVar10,cVar4) + -0x22);
  cVar11 = (char)((uint)param_2 >> 8);
  *pcVar8 = *pcVar8 + cVar11;
  iVar7 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar5 + (char)unaff_EBX,cVar4));
  pcVar8 = (char *)(iVar7 + -0x2df00044);
  cVar4 = (char)pcVar8;
  unaff_ESI[unaff_EBP] = unaff_ESI[unaff_EBP] + cVar4;
  *pcVar8 = *pcVar8 + (char)unaff_EBX;
  cVar5 = (char)((uint)(param_3 + 3) >> 8);
  unaff_ESI[unaff_EBP] = unaff_ESI[unaff_EBP] + cVar5;
  *(char *)(iVar7 + -0x2df00016) = *(char *)(iVar7 + -0x2df00016) + cVar4;
  bVar12 = (byte)param_2;
  unaff_ESI[unaff_EBP + 0x44] = unaff_ESI[unaff_EBP + 0x44] + bVar12;
  *(char *)(iVar7 + -0x2df00016) = *(char *)(iVar7 + -0x2df00016) + cVar5;
  unaff_ESI[unaff_EBP + 0x44] = unaff_ESI[unaff_EBP + 0x44] + bVar13;
  *(char *)(iVar7 + 0x761043ea) = *(char *)(iVar7 + 0x761043ea) + bVar12;
  *(char *)(iVar7 + 0x7e1043ea) = *(char *)(iVar7 + 0x7e1043ea) + cVar5;
  *(char *)(iVar7 + -0x79efbc16) = *(char *)(iVar7 + -0x79efbc16) + cVar11;
  *(char *)(iVar7 + -0x71efbc16) = *(char *)(iVar7 + -0x71efbc16) + bVar13;
  cVar11 = (char)(param_3 + 3);
  cVar5 = cVar4 * '\x02' + cVar11;
  piVar9 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)pcVar8 >> 0x10),
                                           CONCAT11((char)((uint)pcVar8 >> 8) + cVar4 * '\x02' +
                                                    cVar11,cVar5)) >> 8),cVar5 + bVar12);
  puStack00000007 = &stack0x0000000b;
  *unaff_EBX = *unaff_EBX + cVar11;
  puVar1 = (ushort *)(param_3 + 0x73 + unaff_EBP * 2);
  sVar2 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  out(*unaff_ESI,(short)param_2);
  puVar3 = &stack0x0000000b;
  if (piVar9[0x17] != 0) {
    FUN_00442c8c(piVar9[0x17],(int)piVar9);
    puVar3 = puStack00000007;
  }
  puStack00000007 = puVar3;
  FUN_0041dec0(piVar9,bVar12 & 0xfc);
  if ('\0' < (char)bVar12) {
    FUN_004037ec(piVar9);
  }
  return;
}


