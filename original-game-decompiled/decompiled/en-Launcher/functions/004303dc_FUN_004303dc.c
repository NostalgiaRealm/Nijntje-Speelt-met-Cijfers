
/* ==== FUN_004303dc @ 004303dc ==== 
 * signature: undefined __register FUN_004303dc(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004303dc-004303f5
 */

void FUN_004303dc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x16d)) {
    *(char *)((int)param_1 + 0x16d) = (char)param_2;
    FUN_00403674(param_1,param_2,param_3);
  }
  return;
}


