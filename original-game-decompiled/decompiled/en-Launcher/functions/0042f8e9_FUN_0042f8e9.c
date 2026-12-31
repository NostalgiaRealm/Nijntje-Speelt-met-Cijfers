
/* ==== FUN_0042f8e9 @ 0042f8e9 ==== 
 * signature: undefined __register FUN_0042f8e9(char * param_1, int param_2, char param_3)
 * body: 0042f8e9-0042f8eb
 */

void FUN_0042f8e9(char *param_1,int param_2,char param_3)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  char cVar4;
  char unaff_BL;
  char unaff_BH;
  char *unaff_ESI;
  int unaff_EDI;
  
  cVar4 = (char)param_1;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  pcVar1 = (char *)(param_2 + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + param_3;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  pcVar1 = (char *)(param_2 + 1 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + param_3;
  *unaff_ESI = *unaff_ESI + unaff_BH;
  *param_1 = *param_1 + unaff_BL;
  cVar2 = *param_1;
  pcVar1 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),cVar4 + cVar2) + -9);
  *pcVar1 = *pcVar1 + unaff_BH;
  pcVar3 = (code *)swi(3);
  (*pcVar3)(CONCAT11((char)((uint)param_1 >> 8) * '\x02',cVar4 + cVar2),param_2 + 4);
  return;
}


