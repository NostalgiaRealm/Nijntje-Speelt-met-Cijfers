
/* ==== FUN_00471f40 @ 00471f40 ==== 
 * signature: undefined __register FUN_00471f40(int param_1, char param_2)
 * body: 00471f40-00471f56
 */

void FUN_00471f40(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x58)) {
    *(char *)(param_1 + 0x58) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


