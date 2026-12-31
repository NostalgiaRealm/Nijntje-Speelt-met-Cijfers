
/* ==== FUN_0042f7c4 @ 0042f7c4 ==== 
 * signature: undefined __register FUN_0042f7c4(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 0042f7c4-0042f810
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0042f7c4(undefined4 param_1,undefined4 param_2,char param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined2 uVar6;
  char cVar7;
  uint *puVar8;
  int unaff_EDI;
  undefined2 in_ES;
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
  cVar7 = (char)(in_stack_00000010 + 2);
  in_stack_00000020 = in_stack_00000020 + cVar7;
  in_stack_0000001c[-0xffffffff00000004] = 'C';
  in_stack_0000001c[-0xffffffff00000003] = '\0';
  in_stack_0000001c[-0xffffffff00000002] = '\0';
  in_stack_0000001c[-0xffffffff00000001] = '\0';
  uVar6 = (undefined2)((uint)&stack0x00000020 >> 0x10);
  cVar2 = in(0xd9);
  cVar2 = (char)((uint)&stack0x00000020 >> 8) + (char)((uint)(in_stack_00000010 + 2) >> 8) + cVar7 +
          cVar2 + -0x23;
  *(undefined2 *)(in_stack_0000001c + -8) = in_ES;
  uVar3 = in(0xde);
  pcVar5 = (char *)CONCAT31(CONCAT21(uVar6,cVar2),uVar3);
  cVar7 = (char)((uint)in_stack_00000014 >> 8);
  *pcVar5 = *pcVar5 + cVar7;
  in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc5] =
       in_stack_0000001c[in_stack_00000014 * 8 + -0x2b2bffc5] + cVar7;
  puVar8 = (uint *)(in_stack_00000010 + 5);
  *puVar8 = *puVar8 << 1 | (uint)((int)*puVar8 < 0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(CONCAT22(uVar6,CONCAT11(cVar2 + (char)((uint)(in_stack_00000018 + 2) >> 8),uVar3)),
            in_stack_00000014,in_stack_00000018 + 2);
  return;
}


