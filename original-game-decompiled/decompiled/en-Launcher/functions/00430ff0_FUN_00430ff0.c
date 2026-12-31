
/* ==== FUN_00430ff0 @ 00430ff0 ==== 
 * signature: undefined __register FUN_00430ff0(int param_1)
 * body: 00430ff0-00431014
 */

void FUN_00430ff0(int param_1)

{
  FUN_00431320(param_1);
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))
              (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc));
    FUN_00405c18((int *)(param_1 + 0x1c));
  }
  return;
}


