
/* ==== FUN_00430415 @ 00430415 ==== 
 * signature: undefined __register FUN_00430415(int * param_1, char param_2)
 * body: 00430415-00430431
 */

void FUN_00430415(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x5c]) {
    *(char *)(param_1 + 0x5c) = param_2;
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}


