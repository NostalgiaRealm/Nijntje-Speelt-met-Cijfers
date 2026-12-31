
/* ==== FUN_00433e10 @ 00433e10 ==== 
 * signature: undefined __register FUN_00433e10(int * param_1)
 * body: 00433e10-00433e51
 */

void FUN_00433e10(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_00482b94 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00403604(param_1,(int)FUN_00433074);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[0xc] == 0) {
        return;
      }
      piVar2 = (int *)param_1[0xc];
      DAT_00482b94 = param_1;
    }
    hWnd = (HWND)FUN_0043d40c(piVar2);
    SetCapture(hWnd);
  }
  return;
}


