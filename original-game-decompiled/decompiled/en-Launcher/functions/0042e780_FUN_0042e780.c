
/* ==== FUN_0042e780 @ 0042e780 ==== 
 * signature: undefined4 __register FUN_0042e780(int param_1)
 * body: 0042e780-0042e797
 */

undefined4 FUN_0042e780(int param_1)

{
  if (((*(char *)(param_1 + 5) != '\0') && (*(char *)(param_1 + 6) != '\0')) &&
     (*(char *)(param_1 + 4) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


