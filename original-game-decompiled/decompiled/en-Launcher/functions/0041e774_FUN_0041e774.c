
/* ==== FUN_0041e774 @ 0041e774 ==== 
 * signature: undefined __register FUN_0041e774(HWND param_1)
 * body: 0041e774-0041e799
 */

void FUN_0041e774(HWND param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  if (pcVar1 != DefWindowProcA) {
    FUN_0041e69c((int)pcVar1);
  }
  return;
}


