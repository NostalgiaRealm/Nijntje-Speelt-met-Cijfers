
/* ==== FUN_00404324 @ 00404324 ==== 
 * signature: undefined __register FUN_00404324(int * param_1, LPCWSTR param_2, int param_3)
 * body: 00404324-004043af
 */

void FUN_00404324(int *param_1,LPCWSTR param_2,int param_3)

{
  uint uVar1;
  int *local_1010 [1024];
  
  local_1010[0] = param_1;
  if (param_3 < 1) {
    FUN_004041c8(param_1);
  }
  else {
    if ((param_3 + 1 < 0x7ff) &&
       (uVar1 = FUN_004042e8((LPSTR)local_1010,0xfff,param_2,param_3), -1 < (int)uVar1)) {
      FUN_004042b8(param_1,local_1010,uVar1);
      return;
    }
    uVar1 = (param_3 + 1) * 2;
    FUN_00404814(param_1,uVar1);
    uVar1 = FUN_004042e8((LPSTR)*param_1,uVar1,param_2,param_3);
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    FUN_00404814(param_1,uVar1);
  }
  return;
}


