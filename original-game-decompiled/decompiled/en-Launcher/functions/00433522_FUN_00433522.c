
/* ==== FUN_00433522 @ 00433522 ==== 
 * signature: undefined __register FUN_00433522(char * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, int param_7, int param_8, int param_9, char * param_10, char param_11)
 * body: 00433522-00433523
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00433522(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,char *param_10,char param_11
                 )

{
  char *pcVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  char cVar7;
  int unaff_EBX;
  uint *puVar8;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool in_OF;
  int in_stack_00000000;
  
  cVar7 = (char)param_1;
  cVar6 = (char)((uint)param_2 >> 8);
  if (!in_OF) {
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    param_1[0x36] = param_1[0x36] + (char)unaff_EBX + '\x01';
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *(char *)(unaff_ESI * 2) = *(char *)(unaff_ESI * 2) + (char)((uint)(unaff_EBX + 2) >> 8);
    pcVar1 = (char *)(unaff_ESI * 2 + 0x43);
    *pcVar1 = *pcVar1 + cVar7;
    param_1[param_2] = param_1[param_2] + (char)param_3;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 - cVar6;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar1 = (char *)(unaff_EDI + 0x34100043 + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + cVar7 + '\x01';
  (&stack0x00000000)[unaff_ESI] = (&stack0x00000000)[unaff_ESI] + (char)((uint)param_3 >> 8);
  iVar4 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) + (char)param_2,cVar7)) + 3;
  pcVar5 = (char *)CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + (char)param_3);
  out((short)param_2,pcVar5);
  pcVar1 = (char *)(unaff_ESI + -0x58b3ffbd + (unaff_EBX + 1) * 8);
  *pcVar1 = *pcVar1 + cVar6;
  pcVar1 = (char *)(unaff_EDI * 3 + -0x731fffbf);
  *pcVar1 = *pcVar1 + cVar6;
  *pcVar5 = *pcVar5 + (char)param_2;
  *param_10 = *param_10 + (char)param_10;
  cVar7 = (char)(param_7 + 2);
  param_11 = param_11 + cVar7;
  param_10[-0xffffffff00000004] = 'C';
  param_10[-0xffffffff00000003] = '\0';
  param_10[-0xffffffff00000002] = '\0';
  param_10[-0xffffffff00000001] = '\0';
  in(0xd9);
  pcVar1 = (char *)(in_stack_00000000 + 0x43 + param_5 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)(param_9 + 2) >> 8);
  uVar3 = in(0xde);
  pcVar1 = (char *)CONCAT31(CONCAT21((short)((uint)&param_11 >> 0x10),
                                     (char)((uint)&param_11 >> 8) + (char)((uint)(param_7 + 2) >> 8)
                                     + cVar7),uVar3);
  cVar7 = (char)((uint)param_8 >> 8);
  *pcVar1 = *pcVar1 + cVar7;
  param_10[param_8 * 8 + -0x2b2bffc1] = param_10[param_8 * 8 + -0x2b2bffc1] + cVar7;
  puVar8 = (uint *)(param_7 + 4);
  *puVar8 = *puVar8 << 1 | (uint)((int)*puVar8 < 0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


