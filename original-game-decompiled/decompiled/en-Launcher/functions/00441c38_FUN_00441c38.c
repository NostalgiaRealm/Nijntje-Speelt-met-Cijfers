
/* ==== FUN_00441c38 @ 00441c38 ==== 
 * signature: undefined __register FUN_00441c38(undefined4 param_1, HWND param_2)
 * body: 00441c38-00441c5c
 */

void FUN_00441c38(undefined4 param_1,HWND param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_00441bac();
  if (param_2 != pHVar1) {
    if (param_2 == (HWND)0x0) {
      ReleaseCapture();
    }
    else {
      SetCapture(param_2);
    }
  }
  return;
}


