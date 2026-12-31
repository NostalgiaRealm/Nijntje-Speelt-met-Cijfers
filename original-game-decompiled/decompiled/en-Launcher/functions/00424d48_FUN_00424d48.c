
/* ==== FUN_00424d48 @ 00424d48 ==== 
 * signature: undefined __register FUN_00424d48(int * param_1)
 * body: 00424d48-00424d66
 */

void FUN_00424d48(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    (**(code **)*param_1)();
    FUN_00403478(param_1);
  }
  return;
}


