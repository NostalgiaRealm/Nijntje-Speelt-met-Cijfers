
/* ==== FUN_0043bede @ 0043bede ==== 
 * signature: undefined __register FUN_0043bede(int * param_1, undefined4 param_2, LPRECT param_3, undefined4 param_4, undefined4 * param_5)
 * body: 0043bede-0043bf3a
 */

void FUN_0043bede(int *param_1,undefined4 param_2,LPRECT param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  HWND hWnd;
  LPRECT lpRect;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = *param_5;
  uStack_8 = param_5[1];
  lpRect = param_3;
  hWnd = (HWND)FUN_0043d40c(param_1);
  GetWindowRect(hWnd,lpRect);
  InflateRect(param_3,10,10);
  if (*(short *)((int)param_1 + 0x1d2) != 0) {
    (*(code *)param_1[0x74])(param_1[0x75],param_1,param_2,param_4,&local_c,param_3);
  }
  return;
}


