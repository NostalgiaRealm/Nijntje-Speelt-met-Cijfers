
/* ==== FUN_004388c9 @ 004388c9 ==== 
 * signature: undefined __register FUN_004388c9(int param_1)
 * body: 004388c9-004388f0
 */

void FUN_004388c9(int param_1)

{
  if (*(char *)(param_1 + 0x9a) != '\0') {
    FUN_00436d80(param_1,*(char *)(*(int *)(param_1 + 0x30) + 0x99));
    *(undefined1 *)(param_1 + 0x9a) = 1;
  }
  return;
}


