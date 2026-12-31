
/* ==== FUN_00454984 @ 00454984 ==== 
 * signature: undefined __register FUN_00454984(int param_1, int * param_2)
 * body: 00454984-004549b9
 */

void FUN_00454984(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_004041c8(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x80) != 0) break;
    param_1 = *(int *)(param_1 + 0x30);
  }
  FUN_0040421c(param_2,*(undefined4 **)(param_1 + 0x80));
  return;
}


