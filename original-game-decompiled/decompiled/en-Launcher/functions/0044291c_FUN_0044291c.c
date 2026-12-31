
/* ==== FUN_0044291c @ 0044291c ==== 
 * signature: undefined __register FUN_0044291c(int param_1, int param_2)
 * body: 0044291c-00442962
 */

void FUN_0044291c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_004428ac(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x5c) + 0x30);
    iVar2 = piVar1[2];
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    if (iVar3 != param_2) {
      FUN_00417900(piVar1,iVar3);
      FUN_00417a8c(*(int **)(*(int *)(param_1 + 0x5c) + 0x30),param_2,param_1);
    }
  }
  return;
}


