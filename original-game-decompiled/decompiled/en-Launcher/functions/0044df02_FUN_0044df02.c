
/* ==== FUN_0044df02 @ 0044df02 ==== 
 * signature: undefined __register FUN_0044df02(int param_1, char param_2)
 * body: 0044df02-0044df18
 */

void FUN_0044df02(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0044e474(*(int *)(param_1 + 4));
  }
  return;
}


