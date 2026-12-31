
/* ==== FUN_00452401 @ 00452401 ==== 
 * signature: undefined __register FUN_00452401(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00452401-00452425
 */

void FUN_00452401(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)(param_1 + 7) & 2) == 0) {
    FUN_00403674(param_1,param_2,param_3);
    return;
  }
  *(byte *)(param_1 + 0xbd) = *(byte *)(param_1 + 0xbd) | 0x20;
  return;
}


