
/* ==== FUN_00420bb6 @ 00420bb6 ==== 
 * signature: undefined __register FUN_00420bb6(int * param_1, undefined4 * param_2)
 * body: 00420bb6-00420bb7
 */

void FUN_00420bb6(int *param_1,undefined4 *param_2)

{
  byte abStack_134 [11];
  byte abStack_129 [33];
  byte abStack_108 [256];
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_00420928((int)param_1,(undefined4 *)abStack_134);
    FUN_00402e8c((undefined4 *)abStack_129,0x20,0);
    FUN_00404464(abStack_108,param_2,0xff);
    FUN_00402c18(abStack_129,abStack_108,0x1f);
    FUN_00420940(param_1,abStack_134);
  }
  return;
}


