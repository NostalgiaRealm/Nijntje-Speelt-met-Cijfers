
/* ==== thunk_FUN_00404694 @ 004046d5 ==== 
 * signature: int __register thunk_FUN_00404694(int * param_1)
 * body: 004046d5-004046d7
 * thunk to: FUN_00404694
 */

int thunk_FUN_00404694(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -8) != 1)) {
    puVar3 = FUN_0040428c(*(int *)(iVar4 + -4));
    puVar2 = (undefined4 *)*param_1;
    *param_1 = (int)puVar3;
    FUN_00402910(puVar2,puVar3,puVar2[-1]);
    if (0 < (int)puVar2[-2]) {
      LOCK();
      piVar1 = puVar2 + -2;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        FUN_004026fc((int)(puVar2 + -2));
      }
    }
    iVar4 = *param_1;
  }
  return iVar4;
}


