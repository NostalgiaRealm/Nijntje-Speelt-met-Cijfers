
/* ==== FUN_00444c58 @ 00444c58 ==== 
 * signature: undefined __register FUN_00444c58(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00444c58-00444c76
 */

void FUN_00444c58(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (0 < param_1[0x17]) {
    param_1[0x17] = param_1[0x17] + -1;
  }
  if ((char)param_1[0x16] != '\0') {
    *(undefined1 *)(param_1 + 0x16) = 0;
    FUN_00403674(param_1,param_2,param_3);
  }
  return;
}


