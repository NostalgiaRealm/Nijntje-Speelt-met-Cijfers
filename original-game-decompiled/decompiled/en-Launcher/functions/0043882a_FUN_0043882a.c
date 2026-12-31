
/* ==== FUN_0043882a @ 0043882a ==== 
 * signature: undefined __register FUN_0043882a(int * param_1)
 * body: 0043882a-0043884d
 */

void FUN_0043882a(int *param_1)

{
  if ((char)param_1[0x18] != '\0') {
    if (param_1[0xc] != 0) {
      (**(code **)(*param_1 + 0x70))(param_1,*(undefined1 *)(param_1[0xc] + 0x5f));
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}


