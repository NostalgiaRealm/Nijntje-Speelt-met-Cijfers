
/* ==== FUN_0042c500 @ 0042c500 ==== 
 * signature: undefined4 __register FUN_0042c500(int param_1)
 * body: 0042c500-0042c51a
 */

undefined4 FUN_0042c500(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x168) + 0xc);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x24))();
  }
  return uVar2;
}


