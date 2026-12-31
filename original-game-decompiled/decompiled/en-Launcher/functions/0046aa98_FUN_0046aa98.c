
/* ==== FUN_0046aa98 @ 0046aa98 ==== 
 * signature: undefined4 __register FUN_0046aa98(int param_1, undefined4 * param_2)
 * body: 0046aa98-0046aba4
 */

undefined4 FUN_0046aa98(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c [6];
  int local_14;
  
  bVar6 = 0;
  iVar1 = *(int *)(param_1 + 0x168);
  local_34 = **(int **)(param_1 + 0x18);
  local_30 = (*(int **)(param_1 + 0x18))[1];
  piVar4 = (int *)(iVar1 + 0xc);
  piVar5 = local_2c;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  local_14 = param_1;
  if (((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(iVar1 + 0x24) == 0)) &&
     (iVar3 = FUN_0046aa24(&local_34,(char)*(undefined4 *)(iVar1 + 0x28)), iVar3 == 0)) {
    return 0;
  }
  local_3c = 0;
  local_38 = (int *)(param_1 + 0x110);
  while( true ) {
    if (*(int *)(param_1 + 0x10c) <= local_3c) {
      piVar4 = *(int **)(param_1 + 0x18);
      *piVar4 = local_34;
      piVar4[1] = local_30;
      piVar4 = local_2c;
      piVar5 = (int *)(iVar1 + 0xc);
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
        piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
      }
      if (*(int *)(param_1 + 0xc4) != 0) {
        if (*(int *)(iVar1 + 0x24) == 0) {
          *(int *)(iVar1 + 0x24) = *(int *)(param_1 + 0xc4);
          *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
          *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 7;
        }
        *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
      }
      return 1;
    }
    iVar3 = *local_38;
    iVar2 = *(int *)(param_1 + 0xf4 + iVar3 * 4);
    iVar2 = FUN_0046a890(&local_34,(short *)*param_2,local_2c[iVar3 + 2],
                         *(uint **)(iVar1 + 0x3c + *(int *)(iVar2 + 0x18) * 4),
                         *(int *)(iVar1 + 0x2c + *(int *)(iVar2 + 0x14) * 4));
    if (iVar2 == 0) break;
    local_2c[iVar3 + 2] = (int)*(short *)*param_2;
    local_3c = local_3c + 1;
    param_2 = param_2 + 1;
    local_38 = local_38 + 1;
  }
  return 0;
}


