
/* ==== FUN_00405c16 @ 00405c16 ==== 
 * signature: int * __register FUN_00405c16(int * param_1)
 * body: 00405c16-00405c17
 */

int * FUN_00405c16(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
    param_1 = piVar1;
  }
  return param_1;
}


