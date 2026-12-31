
/* ==== FUN_00430478 @ 00430478 ==== 
 * signature: undefined __register FUN_00430478(int * param_1, char param_2)
 * body: 00430478-00430491
 */

void FUN_00430478(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x16e)) {
    *(char *)((int)param_1 + 0x16e) = param_2;
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}


