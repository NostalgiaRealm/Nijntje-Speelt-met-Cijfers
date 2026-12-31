
/* ==== FUN_00428fd4 @ 00428fd4 ==== 
 * signature: undefined __register FUN_00428fd4(int param_1)
 * body: 00428fd4-00429012
 */

void FUN_00428fd4(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = (*(undefined4 **)(param_1 + 0x10))[2];
    if (iVar1 < 1) break;
    iVar1 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),iVar1 + -1);
    (**(code **)(**(int **)(iVar1 + 4) + 0x2c))();
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  (**(code **)(**(int **)(param_1 + 0x18) + 8))();
  return;
}


