
/* ==== FUN_00451e18 @ 00451e18 ==== 
 * signature: undefined __register FUN_00451e18(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00451e18-00451e4e
 */

void FUN_00451e18(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    *(char *)((int)param_1 + 0x22b) = (char)param_2;
  }
  if ((char)param_2 != '\x01') {
    FUN_00403674(param_1,param_2,param_3);
  }
  if (param_1[0x99] != 0) {
    (**(code **)(*(int *)param_1[0x99] + 0x10))();
  }
  return;
}


