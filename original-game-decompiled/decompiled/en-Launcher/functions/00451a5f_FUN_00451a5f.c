
/* ==== FUN_00451a5f @ 00451a5f ==== 
 * signature: undefined __register FUN_00451a5f(int * param_1, undefined4 * param_2)
 * body: 00451a5f-00451a94
 */

void FUN_00451a5f(int *param_1,undefined4 *param_2)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = (HWND)FUN_0043d40c(param_1);
  BVar1 = IsIconic(hWnd);
  if (BVar1 == 0) {
    FUN_0043b860(param_1,(int)param_2);
    return;
  }
  *param_2 = 0x27;
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


