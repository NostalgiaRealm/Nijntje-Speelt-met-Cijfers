
/* ==== FUN_0040c2de @ 0040c2de ==== 
 * signature: undefined __register FUN_0040c2de(undefined4 param_1, undefined4 param_2, char * param_3)
 * body: 0040c2de-0040c2df
 */

/* WARNING: Instruction at (ram,0x0040c340) overlaps instruction at (ram,0x0040c33f)
    */

void FUN_0040c2de(undefined4 param_1,undefined4 param_2,char *param_3)

{
  ushort *puVar1;
  char *pcVar2;
  short sVar3;
  undefined1 uVar4;
  char cVar5;
  char *pcVar7;
  int *piVar8;
  byte bVar9;
  int unaff_EBP;
  char *unaff_ESI;
  int in_GS_OFFSET;
  int iVar6;
  
  uVar4 = in(0xc2);
  iVar6 = CONCAT31((int3)((uint)param_1 >> 8),uVar4);
  pcVar7 = (char *)(iVar6 + 1);
  *unaff_ESI = *unaff_ESI + (char)param_3;
  bVar9 = (byte)param_2 | *(byte *)(unaff_EBP + 0x78 + (int)pcVar7 * 2);
  puVar1 = (ushort *)(unaff_EBP + 0x70);
  sVar3 = -(*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
  if (0 >= sVar3) {
    puVar1 = (ushort *)(pcVar7 + in_GS_OFFSET);
    sVar3 = ((ushort)param_3 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
    cVar5 = (char)pcVar7;
    *pcVar7 = *pcVar7 + cVar5;
    *param_3 = *param_3 + cVar5;
    *pcVar7 = *pcVar7 + cVar5;
    pcVar2 = (char *)(iVar6 + 0x40041 + CONCAT31((int3)((uint)param_2 >> 8),bVar9));
    *pcVar2 = *pcVar2 + bVar9;
    *pcVar7 = *pcVar7 + cVar5;
    piVar8 = DAT_00484798;
    if ((cVar5 == '\x01') || (piVar8 = DAT_0048479c, cVar5 == '\x02')) goto LAB_0040c348;
    if ((byte)(cVar5 - 3U) < 0x16) {
      iVar6 = ((uint)pcVar7 & 0xff) * 8;
      piVar8 = FUN_0040c080(*(int **)(&DAT_00482240 + iVar6),'\x01',
                            *(undefined4 **)(&DAT_00482244 + iVar6));
      goto LAB_0040c348;
    }
  }
  piVar8 = (int *)FUN_0040c280();
LAB_0040c348:
  FUN_00403c04((int)piVar8);
  return;
}


