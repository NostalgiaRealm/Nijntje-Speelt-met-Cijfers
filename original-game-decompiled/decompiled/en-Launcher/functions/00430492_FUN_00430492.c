
/* ==== FUN_00430492 @ 00430492 ==== 
 * signature: undefined __register FUN_00430492(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00430492-00430493
 */

void FUN_00430492(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x16f)) {
    *(char *)((int)param_1 + 0x16f) = (char)param_2;
    FUN_00403674(param_1,param_2,param_3);
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}


