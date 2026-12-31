
/* ==== FUN_00420500 @ 00420500 ==== 
 * signature: undefined __register FUN_00420500(int param_1)
 * body: 00420500-00420513
 */

void FUN_00420500(int param_1)

{
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  return;
}


