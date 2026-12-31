
/* ==== FUN_0044866e @ 0044866e ==== 
 * signature: undefined __register FUN_0044866e(int * param_1, char param_2)
 * body: 0044866e-0044866f
 */

void FUN_0044866e(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x3e)) {
    *(char *)((int)param_1 + 0x3e) = param_2;
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


