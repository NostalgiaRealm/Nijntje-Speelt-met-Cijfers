
/* ==== FUN_0043d5a0 @ 0043d5a0 ==== 
 * signature: undefined __register FUN_0043d5a0(int param_1, short param_2)
 * body: 0043d5a0-0043d5f8
 */

void FUN_0043d5a0(int param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_0043d57c(param_1);
  iVar3 = (int)(short)iVar3;
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x30) + 0x194);
    iVar2 = piVar1[2];
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = (short)iVar2 + -1;
    }
    if (iVar3 != param_2) {
      FUN_00417900(piVar1,iVar3);
      FUN_00417a8c(*(int **)(*(int *)(param_1 + 0x30) + 0x194),(int)param_2,param_1);
    }
  }
  return;
}


