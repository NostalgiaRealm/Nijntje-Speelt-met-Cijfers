
/* ==== FUN_004231c1 @ 004231c1 ==== 
 * signature: undefined __register FUN_004231c1(int * param_1, char param_2)
 * body: 004231c1-004231c3
 */

void FUN_004231c1(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x21)) {
    *(char *)((int)param_1 + 0x21) = param_2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


