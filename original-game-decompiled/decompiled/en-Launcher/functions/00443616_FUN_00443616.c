
/* ==== FUN_00443616 @ 00443616 ==== 
 * signature: undefined __register FUN_00443616(char * param_1, undefined4 param_2, char * param_3)
 * body: 00443616-00443617
 */

void FUN_00443616(char *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  char unaff_BH;
  int unaff_ESI;
  
  cVar1 = (char)param_1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  pcVar2 = (char *)(unaff_ESI * 2 + 0x44);
  *pcVar2 = *pcVar2 + (char)((uint)param_1 >> 8);
  pcVar2 = (char *)(unaff_ESI * 2 + 0x44);
  cVar5 = (char)((uint)param_3 >> 8);
  *pcVar2 = *pcVar2 + cVar5;
  cVar6 = (char)param_2;
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar1;
  param_1[-0x3fffbff0] = param_1[-0x3fffbff0] + (char)((uint)param_2 >> 8);
  pcVar2 = param_1 + 1;
  iVar3 = CONCAT22((short)((uint)pcVar2 >> 0x10),
                   CONCAT11((char)((uint)pcVar2 >> 8) + (char)param_3,(char)pcVar2)) + 1;
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + cVar6) + 1;
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),
                   CONCAT11((char)((uint)iVar3 >> 8) + cVar6,(char)iVar3)) + 1;
  pcVar4 = (char *)(CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + (char)param_3) + 1);
  *pcVar4 = *pcVar4 + cVar6;
  (&stack0x00000001)[unaff_ESI] = (&stack0x00000001)[unaff_ESI] + cVar5;
  pcVar2 = (char *)(((uint)pcVar4 ^ 0x40) + 0x4d);
  *pcVar2 = *pcVar2 + unaff_BH;
  *param_3 = *param_3 + (char)((uint)pcVar4 ^ 0x40) + '\x01';
                    /* WARNING: Could not recover jumptable at 0x00443667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&stack0x540b0046 + (int)param_3 * 2))();
  return;
}


