
/* ==== FUN_0043d38c @ 0043d38c ==== 
 * signature: undefined __register FUN_0043d38c(int * param_1)
 * body: 0043d38c-0043d3c3
 */

void FUN_0043d38c(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0044d56c(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_004512d8(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[100] == 0) {
    FUN_0044d594(param_1);
  }
  else {
    hWnd = (HWND)FUN_0043d40c(param_1);
    SetFocus(hWnd);
  }
  return;
}


