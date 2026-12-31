
/* ==== FUN_00448680 @ 00448680 ==== 
 * signature: undefined __register FUN_00448680(int * param_1, int param_2)
 * body: 00448680-0044868f
 */

void FUN_00448680(int *param_1,int param_2)

{
  if (param_2 != param_1[0x10]) {
    param_1[0x10] = param_2;
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


