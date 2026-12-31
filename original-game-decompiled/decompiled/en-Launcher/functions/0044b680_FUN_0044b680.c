
/* ==== FUN_0044b680 @ 0044b680 ==== 
 * signature: undefined __register FUN_0044b680(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 0044b680-0044b6cc
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0044b680(undefined4 param_1,undefined4 param_2,char param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar6;
  char *pcVar4;
  undefined2 uVar8;
  undefined3 uVar7;
  char cVar9;
  uint *puVar10;
  int unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  char *in_stack_0000001c;
  char in_stack_00000020;
  char *pcVar5;
  
  pcVar4 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0xde,(char)param_1));
  *(char *)(unaff_EDI + 0x43) = *(char *)(unaff_EDI + 0x43) + param_3;
  pcVar5 = (char *)(unaff_EDI * 3 + -0x731fffbf);
  *pcVar5 = *pcVar5 + (char)((uint)param_2 >> 8);
  *pcVar4 = *pcVar4 + (char)param_2;
  *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
  cVar9 = (char)(in_stack_00000010 + 2);
  in_stack_00000020 = in_stack_00000020 + cVar9;
  in_stack_0000001c[-0xffffffff00000004] = 'C';
  in_stack_0000001c[-0xffffffff00000003] = '\0';
  in_stack_0000001c[-0xffffffff00000002] = '\0';
  in_stack_0000001c[-0xffffffff00000001] = '\0';
  uVar8 = (undefined2)((uint)&stack0x00000020 >> 0x10);
  cVar2 = in(0xd9);
  cVar6 = (char)((uint)&stack0x00000020 >> 8) + (char)((uint)(in_stack_00000010 + 2) >> 8) + cVar9;
  uVar7 = (undefined3)(CONCAT22(uVar8,CONCAT11(cVar6,cVar2)) >> 8);
  pcVar5 = (char *)(CONCAT31(uVar7,cVar2 + -0x23) + -0x37ffbb1f);
  *pcVar5 = *pcVar5 + cVar9;
  uVar3 = in(0xde);
  pcVar5 = (char *)CONCAT31(uVar7,uVar3);
  cVar2 = (char)((uint)in_stack_00000014 >> 8);
  *pcVar5 = *pcVar5 + cVar2;
  in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc1] =
       in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc1] + cVar2;
  puVar10 = (uint *)(in_stack_00000010 + 4);
  *puVar10 = *puVar10 << 1 | (uint)((int)*puVar10 < 0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(CONCAT22(uVar8,CONCAT11(cVar6 + (char)((uint)(in_stack_00000018 + 2) >> 8),uVar3)),
            in_stack_00000014,in_stack_00000018 + 2);
  return;
}


