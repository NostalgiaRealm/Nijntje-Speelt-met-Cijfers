
/* ==== FUN_004654dc @ 004654dc ==== 
 * signature: int * __register FUN_004654dc(int * param_1, int param_2, int param_3, int param_4)
 * body: 004654dc-00465524
 */

int * FUN_004654dc(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < 5) {
    *param_1 = param_2;
    iVar2 = 0;
    piVar1 = param_1;
    if (0 < param_2) {
      do {
        piVar1 = piVar1 + 1;
        *piVar1 = iVar2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[7] = param_3;
    param_1[8] = param_4;
    piVar1 = param_1 + 9;
  }
  else {
    piVar1 = (int *)FUN_004654a0(param_1,param_2,0,param_4,param_3,0);
  }
  return piVar1;
}


