
/* ==== FUN_00454981 @ 00454981 ==== 
 * signature: undefined __register FUN_00454981(int param_1, int * param_2)
 * body: 00454981-00454983
 */

void FUN_00454981(int param_1,int *param_2)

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


