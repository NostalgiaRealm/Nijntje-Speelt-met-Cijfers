
/* ==== FUN_00420990 @ 00420990 ==== 
 * signature: undefined __register FUN_00420990(int * param_1, int param_2, undefined4 param_3)
 * body: 00420990-004209a3
 */

void FUN_00420990(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[6]) {
    param_1[6] = param_2;
    FUN_00403674(param_1,param_2,param_3);
  }
  return;
}


