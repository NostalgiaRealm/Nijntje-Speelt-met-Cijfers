
/* ==== FUN_0043f690 @ 0043f690 ==== 
 * signature: undefined __register FUN_0043f690(int param_1, undefined4 param_2)
 * body: 0043f690-0043f6c8
 */

void FUN_0043f690(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0043f67c(param_1,param_2);
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    iVar2 = FUN_0043f12c(iVar1);
    if (0 < iVar2) {
      iVar2 = FUN_0043f680(iVar1);
      FUN_0043f690(iVar2,param_2);
    }
  }
  return;
}


