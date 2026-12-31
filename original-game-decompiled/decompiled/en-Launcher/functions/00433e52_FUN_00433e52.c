
/* ==== FUN_00433e52 @ 00433e52 ==== 
 * signature: undefined1 __register FUN_00433e52(undefined4 param_1, int param_2, int param_3)
 * body: 00433e52-00433e53
 */

/* WARNING: Instruction at (ram,0x00433ee8) overlaps instruction at (ram,0x00433ee7)
    */

undefined1 FUN_00433e52(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  longlong lVar2;
  undefined1 uVar3;
  char cVar8;
  undefined3 uVar9;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char cVar10;
  int *piVar11;
  char cVar12;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar10 = cRam0000433e;
  uVar9 = (undefined3)((uint)param_1 >> 8);
  pcVar5 = (char *)CONCAT31(uVar9,cRam0000433e);
  *pcVar5 = *pcVar5 + cRam0000433e;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + cVar10;
  cVar12 = (char)((uint)param_2 >> 8);
  pcVar5[0x1000433e] = pcVar5[0x1000433e] + cVar12;
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar5 = *pcVar5 + (char)((uint)param_1 >> 8);
  iVar4 = CONCAT31(uVar9,cVar10 * '\x02') + 1;
  cVar10 = (char)(param_3 + 1);
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((char)((uint)iVar4 >> 8) + cVar10,(char)iVar4)) + 1;
  cVar8 = (char)param_2;
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar8) + 1;
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((char)((uint)iVar4 >> 8) + cVar8,(char)iVar4)) + 1;
  pcVar5 = (char *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + cVar10) + 1);
  *pcVar5 = *pcVar5 + cVar8;
  uVar6 = (uint)pcVar5 ^ 0x40;
  (&stack0xfffffffc)[unaff_ESI] = (&stack0xfffffffc)[unaff_ESI] + (char)((uint)(param_3 + 1) >> 8);
  pcVar7 = (char *)(uVar6 + 1);
  pcVar5 = (char *)(uVar6 + 0x7a380042 + unaff_EDI * 2);
  *pcVar5 = *pcVar5 + cVar8;
  piVar11 = (int *)(param_3 + 2);
  cVar10 = *pcVar7;
  cVar8 = (char)((uint)pcVar7 >> 8);
  *pcVar7 = *pcVar7 + cVar8;
  if (SCARRY1(cVar10,cVar8) == *pcVar7 < '\0') {
    pcVar5 = (char *)(unaff_EDI * 2 + 0x43);
    *pcVar5 = *pcVar5 + cVar12;
    pcVar5 = (char *)(param_3 + 0x43 + unaff_EDI * 2);
    *pcVar5 = *pcVar5 + cVar8;
    *(char *)piVar11 = *(char *)piVar11 + (char)piVar11;
    lVar2 = (longlong)*(int *)(unaff_EBP + 0x4c) * -0x748b8c97;
    bVar1 = *(byte *)(unaff_EBX + 0x56);
    *(byte *)(unaff_EBX + 0x56) = bVar1 << 5 | (byte)(CONCAT11((int)lVar2 != lVar2,bVar1) >> 4);
    *piVar11 = 0;
    while (uVar3 = 0, *piVar11 < *(int *)(uVar6 + 9)) {
      iVar4 = FUN_00417a10((undefined4 *)pcVar7,*piVar11);
      if (param_2 == *(int *)(iVar4 + 4)) {
        return 1;
      }
      *piVar11 = *piVar11 + 1;
    }
  }
  else {
    uVar3 = in(0x5f);
  }
  return uVar3;
}


