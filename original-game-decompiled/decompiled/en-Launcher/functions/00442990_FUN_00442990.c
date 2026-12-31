
/* ==== FUN_00442990 @ 00442990 ==== 
 * signature: undefined __register FUN_00442990(int param_1, int param_2)
 * body: 00442990-004429b7
 */

void FUN_00442990(int param_1,int param_2)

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


