
/* ==== FUN_00420f3c @ 00420f3c ==== 
 * signature: undefined __register FUN_00420f3c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00420f3c-00420f4f
 */

void FUN_00420f3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[6]) {
    *(char *)(param_1 + 6) = (char)param_2;
    FUN_00403674(param_1,param_2,param_3);
  }
  return;
}


