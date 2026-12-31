
/* ==== FUN_0044ddfb @ 0044ddfb ==== 
 * signature: undefined __register FUN_0044ddfb(int param_1, int param_2)
 * body: 0044ddfb-0044ddfb
 */

void FUN_0044ddfb(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x1c) & 2) == 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    if ((param_2 <= iVar3) && (iVar3 = param_2, param_2 < 0)) {
      iVar3 = 0;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar3 != iVar1) {
      *(int *)(param_1 + 0xc) = iVar3;
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_0043cfc4(*(int **)(param_1 + 4),iVar1 - iVar3,0);
      }
      else {
        FUN_0043cfc4(*(int **)(param_1 + 4),0,iVar1 - iVar3);
      }
      if ((((*(byte *)(*(int **)(param_1 + 4) + 7) & 0x10) != 0) &&
          (piVar2 = FUN_0044d56c(*(int **)(param_1 + 4)), piVar2 != (int *)0x0)) &&
         (piVar2[0x94] != 0)) {
        (**(code **)(*(int *)piVar2[0x94] + 0xc))();
      }
    }
    FUN_0043d40c(*(int **)(param_1 + 4));
    iVar3 = (**(code **)PTR_DAT_00483980)();
    if (iVar3 != *(int *)(param_1 + 0xc)) {
      FUN_0043d40c(*(int **)(param_1 + 4));
      (**(code **)PTR_DAT_00483bb4)();
    }
  }
  else {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}


