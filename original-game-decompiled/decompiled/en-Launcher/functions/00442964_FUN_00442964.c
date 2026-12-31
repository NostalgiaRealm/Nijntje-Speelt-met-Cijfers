
/* ==== FUN_00442964 @ 00442964 ==== 
 * signature: undefined __register FUN_00442964(int param_1, uint * param_2)
 * body: 00442964-0044298e
 */

void FUN_00442964(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004045d4(param_2,*(uint **)(param_1 + 0x58));
  if (!(bool)in_ZF) {
    FUN_0040421c((int *)(param_1 + 0x58),param_2);
    if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x30))();
    }
  }
  return;
}


