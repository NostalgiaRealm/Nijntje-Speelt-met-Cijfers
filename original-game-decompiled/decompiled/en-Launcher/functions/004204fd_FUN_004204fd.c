
/* ==== FUN_004204fd @ 004204fd ==== 
 * signature: undefined __register FUN_004204fd(int param_1)
 * body: 004204fd-004204ff
 */

void FUN_004204fd(int param_1)

{
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  return;
}


