
/* ==== FUN_0046e568 @ 0046e568 ==== 
 * signature: undefined __register FUN_0046e568(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046e568-0046e5c7
 */

void FUN_0046e568(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = false;
  for (iVar3 = 0; (!bVar1 && (iVar3 < *(int *)(*(int *)(param_4 + -4) + 8))); iVar3 = iVar3 + 1) {
    iVar2 = FUN_00417a10(*(undefined4 **)(param_4 + -4),iVar3);
    if (*(int *)(param_1 + 8) < *(int *)(iVar2 + 8)) {
      FUN_00417a8c(*(int **)(param_4 + -4),iVar3,param_1);
      bVar1 = true;
    }
  }
  if (!bVar1) {
    FUN_004178b4(*(int **)(param_4 + -4),param_1);
  }
  return;
}


