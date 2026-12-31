
/* ==== FUN_00434310 @ 00434310 ==== 
 * signature: undefined __register FUN_00434310(int param_1)
 * body: 00434310-0043432d
 */

void FUN_00434310(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x4c))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x4c))();
    FUN_0043ef0c(iVar1);
  }
  return;
}


