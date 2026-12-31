
/* ==== FUN_004486a8 @ 004486a8 ==== 
 * signature: undefined __register FUN_004486a8(int param_1, int param_2)
 * body: 004486a8-004486ed
 */

void FUN_004486a8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 100) != 0) {
    iVar2 = FUN_00448628(*(int *)(param_1 + 100));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_00448690(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 100);
      FUN_004489c0(piVar1,param_1);
      FUN_004487b4(piVar1,param_2,param_1);
    }
  }
  return;
}


