
/* ==== FUN_00438a98 @ 00438a98 ==== 
 * signature: undefined __register FUN_00438a98(int * param_1, int param_2)
 * body: 00438a98-00438af7
 */

void FUN_00438a98(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if ((cVar1 == '\0') || (param_1[0xc] == 0)) {
    piVar2 = FUN_00438988(param_1,(int *)(*(int *)(param_2 + 8) + 0x44));
    if (piVar2 != (int *)0x0) {
      *(int **)(*(int *)(param_2 + 8) + 4) = piVar2;
      iVar3 = FUN_0043d40c(piVar2);
      *(int *)(*(int *)(param_2 + 8) + 8) = iVar3;
    }
  }
  else {
    FUN_00438a0c();
  }
  return;
}


