
/* ==== FUN_0042bd9d @ 0042bd9d ==== 
 * signature: undefined4 __register FUN_0042bd9d(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 0042bd9d-0042bd9f
 */

undefined4 FUN_0042bd9d(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar4;
  
  cVar3 = in((short)param_2);
  pcVar4 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar3);
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  piVar5 = (int *)(int)(short)pcVar4;
  *(char *)piVar5 = (char)*piVar5 + cVar3;
  *(char *)piVar5 = (char)*piVar5 + cVar3;
  iVar2 = *piVar5;
  *(char *)piVar5 = (char)*piVar5 + cVar3;
  if (SCARRY1((char)iVar2,cVar3) == (char)*piVar5 < '\0') {
    *(char *)(param_2 + -0x7fffbd41) = *(char *)(param_2 + -0x7fffbd41) + (char)param_3;
    *piVar5 = (int)(*piVar5 + (int)piVar5);
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return uVar6;
  }
  return CONCAT31((int3)(char)((uint)param_1 >> 8),cVar3 + (char)((uint)param_3 >> 8));
}


