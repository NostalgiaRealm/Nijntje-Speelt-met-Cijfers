
/* ==== FUN_00419f24 @ 00419f24 ==== 
 * signature: uint __register FUN_00419f24(int param_1, undefined4 * param_2, uint param_3)
 * body: 00419f24-00419f60
 */

uint FUN_00419f24(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00404488(*(int *)(param_1 + 4));
  uVar2 = iVar1 - *(int *)(param_1 + 8);
  if ((int)param_3 < (int)uVar2) {
    uVar2 = param_3;
  }
  iVar1 = thunk_FUN_00404694((int *)(param_1 + 4));
  FUN_00402910((undefined4 *)(iVar1 + *(int *)(param_1 + 8)),param_2,uVar2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2;
  return uVar2;
}


