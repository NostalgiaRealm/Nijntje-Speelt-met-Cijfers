
/* ==== FUN_00423a52 @ 00423a52 ==== 
 * signature: undefined __register FUN_00423a52(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined1 param_7)
 * body: 00423a52-00423a7b
 */

void FUN_00423a52(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  if (*(short *)(param_1 + 0x22) != 0) {
    (**(code **)(param_1 + 0x20))
              (*(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


