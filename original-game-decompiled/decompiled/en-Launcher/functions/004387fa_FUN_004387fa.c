
/* ==== FUN_004387fa @ 004387fa ==== 
 * signature: undefined __register FUN_004387fa(int param_1, int param_2)
 * body: 004387fa-00438829
 */

void FUN_004387fa(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x5a) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_00436dd0(param_1,*(int *)(*(int *)(param_1 + 0x30) + 0x70));
    }
    else {
      FUN_00436dd0(param_1,*(int *)(param_2 + 8));
    }
    *(undefined1 *)(param_1 + 0x5a) = 1;
  }
  return;
}


