
/* ==== FUN_0044e8c8 @ 0044e8c8 ==== 
 * signature: undefined __register FUN_0044e8c8(int * param_1, int * param_2)
 * body: 0044e8c8-0044e936
 */

void FUN_0044e8c8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int aiStackY_17f8 [1525];
  int *piVar5;
  int local_1c;
  
  bVar4 = 0;
  piVar5 = &stack0xffffffe4;
  iVar1 = FUN_00436688(param_1);
  iVar2 = FUN_00427db8(iVar1,*(int *)(param_1[0x83] + 0x10));
  iVar3 = FUN_00436644(param_1);
  iVar1 = param_1[0x82];
  iVar3 = FUN_00427db8(*(int *)(iVar1 + 0x10),iVar3);
  FUN_00416604(-*(int *)(iVar1 + 0xc),-*(int *)(param_1[0x83] + 0xc),iVar3,piVar5,iVar2);
  piVar5 = param_2 + (uint)bVar4 * -2 + 1;
  *param_2 = local_1c;
  *piVar5 = *(int *)(&stack0xffffffe8 + (uint)bVar4 * -8);
  piVar5[(uint)bVar4 * -2 + 1] = *(int *)(&stack0xffffffec + (uint)bVar4 * -8 + (uint)bVar4 * -8);
  (piVar5 + (uint)bVar4 * -2 + 1)[(uint)bVar4 * -2 + 1] =
       *(int *)((int)(&stack0xffffffec + (uint)bVar4 * -8 + (uint)bVar4 * -8) +
               ((uint)bVar4 * -2 + 1) * 4);
  FUN_00439478();
  return;
}


