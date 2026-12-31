
/* ==== FUN_00466218 @ 00466218 ==== 
 * signature: undefined __register FUN_00466218(int * param_1, undefined1 param_2, uint param_3)
 * body: 00466218-0046624e
 */

void FUN_00466218(int *param_1,undefined1 param_2,uint param_3)

{
  if (0xfffd < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    (**(code **)*param_1)();
  }
  FUN_00465d10(param_1,param_2);
  FUN_00465d30(param_1,param_3 + 2);
  return;
}


