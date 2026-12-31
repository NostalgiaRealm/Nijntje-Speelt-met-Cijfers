
/* ==== FUN_0041d84d @ 0041d84d ==== 
 * signature: undefined __register FUN_0041d84d(int param_1, int param_2)
 * body: 0041d84d-0041d84f
 */

void FUN_0041d84d(int param_1,int param_2)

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


