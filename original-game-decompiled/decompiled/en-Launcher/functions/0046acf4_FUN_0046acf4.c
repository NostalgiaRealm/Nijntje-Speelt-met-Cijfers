
/* ==== FUN_0046acf4 @ 0046acf4 ==== 
 * signature: undefined4 __register FUN_0046acf4(int * param_1, undefined4 * param_2)
 * body: 0046acf4-0046ada6
 */

undefined4 FUN_0046acf4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_18;
  int *local_14;
  
  iVar1 = param_1[0x5a];
  if (param_1[0x31] != 0) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      puVar2 = (undefined4 *)(iVar1 + 0x14);
      for (iVar3 = 0; iVar3 < param_1[0x3c]; iVar3 = iVar3 + 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      *(int *)(iVar1 + 0x24) = param_1[0x31];
    }
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  }
  local_14 = param_1 + 0x44;
  for (local_18 = 0; local_18 < param_1[0x43]; local_18 = local_18 + 1) {
    iVar3 = *local_14;
    FUN_0046ac1c(param_1,(short *)*param_2,*(int *)(iVar1 + 0x14 + iVar3 * 4),
                 *(int **)(iVar1 + 0x5c + *(int *)(param_1[iVar3 + 0x3d] + 0x18) * 4),
                 *(int *)(iVar1 + 0x4c + *(int *)(param_1[iVar3 + 0x3d] + 0x14) * 4));
    *(int *)(iVar1 + 0x14 + iVar3 * 4) = (int)*(short *)*param_2;
    param_2 = param_2 + 1;
    local_14 = local_14 + 1;
  }
  return 1;
}


