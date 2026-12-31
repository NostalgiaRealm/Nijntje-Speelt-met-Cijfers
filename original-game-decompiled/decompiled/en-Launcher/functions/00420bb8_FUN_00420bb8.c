
/* ==== FUN_00420bb8 @ 00420bb8 ==== 
 * signature: undefined __register FUN_00420bb8(int * param_1, undefined4 * param_2)
 * body: 00420bb8-00420c11
 */

void FUN_00420bb8(int *param_1,undefined4 *param_2)

{
  byte abStack_134 [11];
  byte local_129 [33];
  byte local_108 [256];
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_00420928((int)param_1,(undefined4 *)abStack_134);
    FUN_00402e8c((undefined4 *)local_129,0x20,0);
    FUN_00404464(local_108,param_2,0xff);
    FUN_00402c18(local_129,local_108,0x1f);
    FUN_00420940(param_1,abStack_134);
  }
  return;
}


