
/* ==== FUN_0041d850 @ 0041d850 ==== 
 * signature: undefined __register FUN_0041d850(int param_1, int param_2)
 * body: 0041d850-0041d873
 */

void FUN_0041d850(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    FUN_00417b54(*(int **)(param_1 + 0x14),param_2);
    if ((*(int **)(param_1 + 0x14))[2] == 0) {
      FUN_00403478(*(int **)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


