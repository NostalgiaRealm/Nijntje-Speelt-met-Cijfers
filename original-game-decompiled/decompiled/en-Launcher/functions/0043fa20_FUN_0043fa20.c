
/* ==== FUN_0043fa20 @ 0043fa20 ==== 
 * signature: undefined __register FUN_0043fa20(int param_1, int param_2, int * param_3)
 * body: 0043fa20-0043fa90
 */

void FUN_0043fa20(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int aiStackY_17f8 [1525];
  int *piVar6;
  int local_1c;
  
  bVar5 = 0;
  piVar6 = &stack0xffffffe4;
  iVar1 = FUN_0043f9a0(param_1,param_2,(int)param_3);
  if (iVar1 == 0) {
    FUN_00402e8c(param_3,0x10,0);
  }
  else {
    iVar2 = FUN_0043f28c(iVar1,'\x01');
    iVar3 = FUN_0043f28c(iVar1,'\x02');
    iVar4 = FUN_0043f220(iVar1,'\x01');
    iVar1 = FUN_0043f220(iVar1,'\x02');
    FUN_00416604(iVar1,iVar4,iVar3,piVar6,iVar2);
    piVar6 = param_3 + (uint)bVar5 * -2 + 1;
    *param_3 = local_1c;
    *piVar6 = *(int *)(&stack0xffffffe8 + (uint)bVar5 * -8);
    piVar6[(uint)bVar5 * -2 + 1] = *(int *)(&stack0xffffffec + (uint)bVar5 * -8 + (uint)bVar5 * -8);
    (piVar6 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1] =
         *(int *)((int)(&stack0xffffffec + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
                 ((uint)bVar5 * -2 + 1) * 4);
  }
  return;
}


