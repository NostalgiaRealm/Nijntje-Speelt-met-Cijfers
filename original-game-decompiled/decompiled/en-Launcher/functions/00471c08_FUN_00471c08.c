
/* ==== FUN_00471c08 @ 00471c08 ==== 
 * signature: undefined __register FUN_00471c08(int param_1, char param_2)
 * body: 00471c08-00471c1e
 */

void FUN_00471c08(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x10)) {
    *(char *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


