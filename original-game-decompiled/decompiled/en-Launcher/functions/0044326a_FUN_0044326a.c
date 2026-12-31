
/* ==== FUN_0044326a @ 0044326a ==== 
 * signature: undefined __register FUN_0044326a(int * param_1, int param_2)
 * body: 0044326a-0044326b
 */

void FUN_0044326a(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != param_1[0x1d]) {
    iVar2 = *(int *)(param_1[0x14] + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00403628(*(int **)(*(int *)(param_1[0x14] + 4) + iVar3 * 4),
                                     (int)FUN_004427f4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x5c))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    param_1[0x1d] = param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


