
/* ==== FUN_004381ec @ 004381ec ==== 
 * signature: undefined __register FUN_004381ec(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004381ec-00438221
 */

void FUN_004381ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(short *)(param_1 + 0xd2) != 0) {
    (**(code **)(param_1 + 0xd0))
              (*(undefined4 *)(param_1 + 0xd4),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


