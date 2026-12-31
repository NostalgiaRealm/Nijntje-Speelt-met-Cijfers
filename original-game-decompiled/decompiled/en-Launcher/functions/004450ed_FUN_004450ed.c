
/* ==== FUN_004450ed @ 004450ed ==== 
 * signature: undefined __register FUN_004450ed(undefined4 param_1, char * param_2, int param_3)
 * body: 004450ed-004450ef
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004450ed(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  char *unaff_EDI;
  
  cVar3 = in(0xd9);
  *(char *)(unaff_EBP + 0x44) = *(char *)(unaff_EBP + 0x44) + unaff_BH;
  iVar4 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) + unaff_BL + (char)(param_3 + 2),
                            cVar3 + -0x23));
  pcVar1 = (char *)(iVar4 * 2 + 0x5c);
  *pcVar1 = *pcVar1 + 'n';
  param_2[iVar4 * 4 + 0x44] = param_2[iVar4 * 4 + 0x44] + unaff_BH;
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),cVar3 + -0x23 + (char)((uint)(param_3 + 2) >> 8));
  *(int *)(iVar4 * 2 + -0x5c) = iVar4;
  LOCK();
  piVar2 = (int *)(iVar4 * 2 + -0x24);
  pcVar1 = (char *)*piVar2;
  *piVar2 = iVar4;
  UNLOCK();
  cVar3 = (char)pcVar1;
  *(char *)((int)pcVar1 * 2 + 0xe) = cVar3;
  *pcVar1 = *pcVar1 + cVar3;
  *pcVar1 = *pcVar1 + cVar3;
  *param_2 = *param_2 + cVar3;
  *pcVar1 = *pcVar1 + cVar3;
  (pcVar1 + 0x300040)[(int)param_2] = (pcVar1 + 0x300040)[(int)param_2] + (char)param_2;
  *pcVar1 = *pcVar1 + cVar3;
  pcVar1 = *(char **)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *unaff_EDI = *unaff_EDI + (char)pcVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


