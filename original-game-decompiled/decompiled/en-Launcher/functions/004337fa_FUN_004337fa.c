
/* ==== FUN_004337fa @ 004337fa ==== 
 * signature: undefined __register FUN_004337fa(int param_1, undefined2 param_2, char * param_3)
 * body: 004337fa-004337fb
 */

void FUN_004337fa(int param_1,undefined2 param_2,char *param_3)

{
  ushort *puVar1;
  short sVar2;
  code *pcVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  int unaff_EBX;
  ushort unaff_BP;
  undefined4 *unaff_ESI;
  
  pcVar5 = (char *)(param_1 + -1);
  cVar4 = (char)pcVar5;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  pcVar5 = (char *)(param_1 + -2);
  *pcVar5 = *pcVar5 - (char)pcVar5;
  *pcVar5 = *pcVar5 + (char)pcVar5;
  iVar6 = CONCAT31((int3)((uint)pcVar5 >> 8),0x10) + 1;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 * '\x02') + 1;
  cVar4 = (char)param_3;
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar6 >> 8) + cVar4,(char)iVar6)) + 1;
  cVar8 = (char)param_2;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + cVar8) + 1;
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar6 >> 8) + cVar8,(char)iVar6)) + 1;
  pcVar7 = (char *)(CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + cVar4) + 1);
  *pcVar7 = *pcVar7 + cVar8;
  cVar8 = (char)((uint)param_3 >> 8);
  (&stack0x00000000)[(int)unaff_ESI] = (&stack0x00000000)[(int)unaff_ESI] + cVar8;
  pcVar5 = (char *)(((uint)pcVar7 ^ 0x40) + 0x35);
  *pcVar5 = *pcVar5 + cVar8;
  *param_3 = *param_3 + cVar4;
  out(*unaff_ESI,param_2);
  puVar1 = (ushort *)(unaff_EBX + 0x5a);
  sVar2 = (unaff_BP & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  out(unaff_ESI[1],param_2);
  out(*(undefined1 *)(unaff_ESI + 2),param_2);
  pcVar3 = (code *)swi(3);
  (*pcVar3)(((uint)pcVar7 ^ 0x40) + 2);
  return;
}


