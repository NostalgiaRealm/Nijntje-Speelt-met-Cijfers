
/* ==== FUN_0043cac2 @ 0043cac2 ==== 
 * signature: undefined __register FUN_0043cac2(int * param_1, int param_2)
 * body: 0043cac2-0043cb1f
 */

void FUN_0043cac2(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int local_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 4) {
    if (piVar1[3] != 0) {
      FUN_00437834((int *)piVar1[3],param_2);
    }
  }
  else if (*(byte *)(param_2 + 4) == 5) {
    cVar3 = '\0';
    FUN_00436784(param_1,piVar1,local_18);
    iVar2 = FUN_0043acf8((int)param_1,local_18,0,cVar3);
    *(int *)(param_2 + 0xc) = iVar2;
    if (iVar2 == 0) {
      *(int **)(param_2 + 0xc) = param_1;
    }
  }
  return;
}


