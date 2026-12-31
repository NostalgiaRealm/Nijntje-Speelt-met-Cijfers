
/* ==== FUN_004505a8 @ 004505a8 ==== 
 * signature: undefined __register FUN_004505a8(int * param_1, int param_2, undefined4 param_3)
 * body: 004505a8-004505ce
 */

void FUN_004505a8(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[0x96]) {
    param_1[0x96] = param_2;
    if (param_2 != 0) {
      FUN_0041d644(param_2,(int)param_1,param_3);
    }
    FUN_00450508(param_1);
  }
  return;
}


