
/* ==== FUN_00444370 @ 00444370 ==== 
 * signature: undefined __register FUN_00444370(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00444370-00444387
 */

void FUN_00444370(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[0x10]) {
    *(char *)(param_1 + 0x10) = (char)param_2;
    FUN_00403674(param_1,param_2,param_3);
  }
  return;
}


