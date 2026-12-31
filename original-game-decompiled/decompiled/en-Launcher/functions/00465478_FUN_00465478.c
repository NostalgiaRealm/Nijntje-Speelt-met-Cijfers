
/* ==== FUN_00465478 @ 00465478 ==== 
 * signature: undefined4 * __register FUN_00465478(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00465478-0046549f
 */

undefined4 *
FUN_00465478(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = 1;
  param_1[1] = param_2;
  param_1[5] = param_3;
  param_1[6] = param_6;
  param_1[7] = param_5;
  param_1[8] = param_4;
  return param_1 + 9;
}


