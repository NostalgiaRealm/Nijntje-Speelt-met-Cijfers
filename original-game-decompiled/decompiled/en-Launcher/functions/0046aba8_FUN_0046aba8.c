
/* ==== FUN_0046aba8 @ 0046aba8 ==== 
 * signature: undefined __register FUN_0046aba8(int * param_1)
 * body: 0046aba8-0046ac18
 */

void FUN_0046aba8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  int local_30;
  int local_2c;
  undefined4 local_28 [6];
  int *local_10;
  
  bVar6 = 0;
  iVar1 = param_1[0x5a];
  local_30 = *(int *)param_1[6];
  local_2c = ((int *)param_1[6])[1];
  puVar4 = (undefined4 *)(iVar1 + 0xc);
  puVar5 = local_28;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_10 = param_1;
  iVar3 = FUN_0046a860(&local_30);
  if (iVar3 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)();
  }
  piVar2 = (int *)param_1[6];
  *piVar2 = local_30;
  piVar2[1] = local_2c;
  puVar4 = local_28;
  puVar5 = (undefined4 *)(iVar1 + 0xc);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  return;
}


