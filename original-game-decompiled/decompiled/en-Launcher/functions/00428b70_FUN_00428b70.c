
/* ==== FUN_00428b70 @ 00428b70 ==== 
 * signature: undefined __register FUN_00428b70(char * param_1, uint * param_2, char * param_3)
 * body: 00428b70-00428b94;00428bdf-00428bea
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00428b70(char *param_1,uint *param_2,char *param_3)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  char cVar4;
  undefined3 uVar6;
  char *pcVar5;
  undefined1 *unaff_EDI;
  
  cVar4 = (char)param_1;
  *param_1 = *param_1 + cVar4;
  *param_1 = *param_1 + cVar4;
  *param_3 = *param_3 + cVar4;
  *param_1 = *param_1 + cVar4;
  uVar6 = (undefined3)((uint)param_1 >> 8);
  cVar4 = cVar4 + (char)param_2;
  *param_2 = CONCAT31(uVar6,cVar4);
  pcVar5 = (char *)CONCAT31(uVar6,cVar4);
  cVar1 = *pcVar5;
  *pcVar5 = *pcVar5 + cVar4;
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  if (!SCARRY1(cVar1,cVar4)) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)(pcVar5);
    return;
  }
  *param_2 = *param_2 ^ (uint)param_3;
  *pcVar5 = *pcVar5 + cVar4;
  FUN_0042961c((int)(pcVar5 + -0x2c),param_2,(undefined4 *)param_3);
  return;
}


