
/* ==== FUN_00440990 @ 00440990 ==== 
 * signature: undefined __register FUN_00440990(int param_1, int param_2, int param_3)
 * body: 00440990-004409c9
 */

void FUN_00440990(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0043f9a0(param_1,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == *(int **)(param_1 + 0x38)) {
      piVar1[1] = 0;
    }
    else {
      FUN_004409cc(param_1,piVar1);
    }
    *(undefined1 *)(param_2 + 0x9c) = 0;
    (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))();
  }
  return;
}


