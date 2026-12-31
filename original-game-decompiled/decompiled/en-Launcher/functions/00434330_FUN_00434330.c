
/* ==== FUN_00434330 @ 00434330 ==== 
 * signature: undefined __register FUN_00434330(int param_1)
 * body: 00434330-0043434d
 */

void FUN_00434330(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x4c))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x4c))();
    FUN_0043eef4(iVar1);
  }
  return;
}


