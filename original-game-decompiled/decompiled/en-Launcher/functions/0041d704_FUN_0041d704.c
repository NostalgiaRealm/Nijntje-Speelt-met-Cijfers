
/* ==== FUN_0041d704 @ 0041d704 ==== 
 * signature: undefined __register FUN_0041d704(int param_1, int param_2)
 * body: 0041d704-0041d728
 */

void FUN_0041d704(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_00417b54(*(int **)(param_1 + 0x10),param_2);
  if ((*(int **)(param_1 + 0x10))[2] == 0) {
    FUN_00403478(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


