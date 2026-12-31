
/* ==== FUN_004381e9 @ 004381e9 ==== 
 * signature: undefined __register FUN_004381e9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004381e9-004381eb
 */

void FUN_004381e9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(short *)(param_1 + 0xd2) != 0) {
    (**(code **)(param_1 + 0xd0))
              (*(undefined4 *)(param_1 + 0xd4),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


