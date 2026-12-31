
/* ==== FUN_0043d940 @ 0043d940 ==== 
 * signature: undefined __register FUN_0043d940(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0043d940-0043d985
 */

void FUN_0043d940(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0043a13c(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0043a100(param_1,iVar3);
      if (*(int *)(iVar2 + 4) == param_2) {
        (*(code *)param_4)(param_5,iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


