
/* ==== FUN_00419f61 @ 00419f61 ==== 
 * signature: uint __register FUN_00419f61(int param_1, undefined4 * param_2, uint param_3)
 * body: 00419f61-00419f63
 */

uint FUN_00419f61(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  FUN_00404814((int *)(param_1 + 4),*(int *)(param_1 + 8) + param_3);
  iVar1 = thunk_FUN_00404694((int *)(param_1 + 4));
  FUN_00402910(param_2,(undefined4 *)(iVar1 + *(int *)(param_1 + 8)),param_3);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
  return param_3;
}


