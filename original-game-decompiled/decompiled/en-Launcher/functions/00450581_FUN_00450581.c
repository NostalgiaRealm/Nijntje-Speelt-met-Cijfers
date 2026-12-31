
/* ==== FUN_00450581 @ 00450581 ==== 
 * signature: undefined __register FUN_00450581(int param_1, int * param_2, undefined4 param_3)
 * body: 00450581-00450583
 */

void FUN_00450581(int param_1,int *param_2,undefined4 param_3)

{
  *(int **)(param_1 + 0x260) = param_2;
  if (param_2 != (int *)0x0) {
    FUN_0041d644((int)param_2,param_1,param_3);
    FUN_00448554(param_2,0);
  }
  return;
}


