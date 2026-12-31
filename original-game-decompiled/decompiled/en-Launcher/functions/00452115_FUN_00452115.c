
/* ==== FUN_00452115 @ 00452115 ==== 
 * signature: undefined __register FUN_00452115(int param_1, undefined1 * param_2, undefined4 * param_3, int * param_4)
 * body: 00452115-00452117
 */

void FUN_00452115(int param_1,undefined1 *param_2,undefined4 *param_3,int *param_4)

{
  if (*(char *)(param_1 + 0x150) == '\x01') {
    *param_2 = 1;
    *param_3 = *(undefined4 *)(param_1 + 0x158);
  }
  else {
    *param_2 = 0;
    FUN_0040421c(param_4,*(undefined4 **)(param_1 + 0x154));
  }
  return;
}


