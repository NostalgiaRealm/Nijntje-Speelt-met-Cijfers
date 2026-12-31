
/* ==== FUN_00472850 @ 00472850 ==== 
 * signature: undefined __register FUN_00472850(int param_1, int param_2)
 * body: 00472850-004728d2
 */

void FUN_00472850(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar3 = piVar1[2];
  if (param_2 != iVar3) {
    if (iVar3 < param_2) {
      FUN_00417bb0(piVar1,param_2);
      FUN_00417bb0(*(int **)(param_1 + 8),param_2);
      for (; piVar1 = *(int **)(param_1 + 4), iVar3 < piVar1[2]; iVar3 = iVar3 + 1) {
        if (iVar3 == 0) {
          FUN_00417b04(piVar1,0,0);
        }
        else {
          iVar2 = FUN_00417a10(piVar1,iVar3 + -1);
          FUN_00417b04(piVar1,iVar3,iVar2);
        }
        FUN_00417b04(*(int **)(param_1 + 8),iVar3,0xfa);
      }
    }
    else {
      FUN_00417bb0(piVar1,param_2);
      FUN_00417bb0(*(int **)(param_1 + 8),param_2);
    }
  }
  return;
}


