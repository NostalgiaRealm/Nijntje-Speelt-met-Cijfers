
/* ==== FUN_0044298f @ 0044298f ==== 
 * signature: undefined __register FUN_0044298f(int param_1, int param_2)
 * body: 0044298f-0044298f
 */

void FUN_0044298f(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_00442c8c(iVar1,param_1);
    }
    if (param_2 != 0) {
      FUN_00442c6c(param_2,param_1);
    }
  }
  return;
}


