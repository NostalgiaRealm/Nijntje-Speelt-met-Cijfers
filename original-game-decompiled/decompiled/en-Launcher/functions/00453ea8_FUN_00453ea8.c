
/* ==== FUN_00453ea8 @ 00453ea8 ==== 
 * signature: undefined __register FUN_00453ea8(int param_1, int param_2)
 * body: 00453ea8-00453ef5
 */

void FUN_00453ea8(int param_1,int param_2)

{
  FUN_00417b54(*(int **)(param_1 + 0x50),param_2);
  FUN_00417b54(*(int **)(param_1 + 0x4c),param_2);
  FUN_00456cb4(DAT_00484be0);
  if ((*(int *)(*(int *)(param_1 + 0x50) + 8) == 0) && (*(int *)(DAT_00484be0 + 0x84) != 0)) {
    FUN_0043e8c0(*(int **)(DAT_00484be0 + 0x84));
  }
  return;
}


