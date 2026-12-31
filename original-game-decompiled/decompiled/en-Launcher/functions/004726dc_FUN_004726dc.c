
/* ==== FUN_004726dc @ 004726dc ==== 
 * signature: undefined __register FUN_004726dc(int param_1, char param_2)
 * body: 004726dc-004726f2
 */

void FUN_004726dc(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x3c)) {
    *(char *)(param_1 + 0x3c) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


