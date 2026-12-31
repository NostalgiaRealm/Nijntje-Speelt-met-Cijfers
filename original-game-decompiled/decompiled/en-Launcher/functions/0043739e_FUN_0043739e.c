
/* ==== FUN_0043739e @ 0043739e ==== 
 * signature: undefined __register FUN_0043739e(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4, undefined1 param_5, undefined4 param_6)
 * body: 0043739e-004373d9
 */

void FUN_0043739e(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 undefined1 param_5,undefined4 param_6)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0xf2) != 0) {
    *param_4 = 1;
    (**(code **)(param_1 + 0xf0))
              (*(undefined4 *)(param_1 + 0xf4),param_1,param_2,param_4,param_5,param_6,param_3);
  }
  return;
}


