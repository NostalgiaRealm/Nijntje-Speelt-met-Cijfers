
/* ==== FUN_0045ab10 @ 0045ab10 ==== 
 * signature: undefined __register FUN_0045ab10(int * param_1, int param_2)
 * body: 0045ab10-0045ab38
 */

void FUN_0045ab10(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[6];
  if (0 < param_2) {
    for (; iVar2 = piVar1[1], iVar2 < param_2; param_2 = param_2 - iVar2) {
      FUN_0045aaa0(param_1);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = piVar1[1] - param_2;
  }
  return;
}


