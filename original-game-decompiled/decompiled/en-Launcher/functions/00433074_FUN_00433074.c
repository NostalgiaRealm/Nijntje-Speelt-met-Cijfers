
/* ==== FUN_00433074 @ 00433074 ==== 
 * signature: undefined __register FUN_00433074(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 00433074-004330c0
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00433074(undefined4 param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar6;
  char *pcVar5;
  int iVar7;
  char cVar9;
  uint *puVar8;
  int unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  char *in_stack_0000001c;
  char in_stack_00000020;
  
  pcVar5 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0xde,(char)param_1));
  *(char *)(unaff_EDI + 0x43) = *(char *)(unaff_EDI + 0x43) + param_3;
  pcVar1 = (char *)(unaff_EDI * 3 + -0x731fffbf);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *pcVar5 = *pcVar5 + (char)param_2;
  *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
  cVar6 = (char)(in_stack_00000010 + 2);
  in_stack_00000020 = in_stack_00000020 + cVar6;
  in_stack_0000001c[-0xffffffff00000004] = 'C';
  in_stack_0000001c[-0xffffffff00000003] = '\0';
  in_stack_0000001c[-0xffffffff00000002] = '\0';
  in_stack_0000001c[-0xffffffff00000001] = '\0';
  cVar9 = (char)((uint)(in_stack_00000010 + 2) >> 8);
  cVar3 = in(0xd9);
  cVar6 = (char)((uint)&stack0x00000020 >> 8) + cVar9 + cVar6;
  pcVar5 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)&stack0x00000020 >> 0x10),
                                            CONCAT11(cVar6,cVar3)) >> 8),cVar3 + -0x23);
  iVar7 = in_stack_00000018 + 2;
  *pcVar5 = *pcVar5 + cVar9;
  uVar4 = in(0xde);
  pcVar1 = (char *)CONCAT31((int3)((uint)iVar7 >> 8),uVar4);
  cVar3 = (char)((uint)in_stack_00000014 >> 8);
  *pcVar1 = *pcVar1 + cVar3;
  in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc1] =
       in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc1] + cVar3;
  puVar8 = (uint *)(in_stack_00000010 + 5);
  *puVar8 = *puVar8 << 1 | (uint)((int)*puVar8 < 0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)(CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11((char)((uint)iVar7 >> 8) + cVar6,uVar4)),
            in_stack_00000014,pcVar5);
  return;
}


