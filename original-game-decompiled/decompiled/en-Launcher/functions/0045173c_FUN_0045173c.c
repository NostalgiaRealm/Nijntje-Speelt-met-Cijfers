
/* ==== FUN_0045173c @ 0045173c ==== 
 * signature: undefined __register FUN_0045173c(UINT param_1, int * param_2, int * param_3)
 * body: 0045173c-00451784
 */

void FUN_0045173c(UINT param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  WPARAM wParam;
  LPARAM lParam;
  
  if (param_2 != (int *)0x0) {
    do {
      piVar2 = param_2;
      param_2 = (int *)piVar2[0xc];
      if (param_2 == (int *)0x0) break;
      uVar1 = FUN_00403604(piVar2,(int)&PTR_FUN_0044bc7c);
    } while ((char)uVar1 == '\0');
    if ((piVar2 != (int *)0x0) && (param_3 != piVar2)) {
      lParam = 0;
      wParam = 0;
      hWnd = (HWND)FUN_0043d40c(piVar2);
      SendMessageA(hWnd,param_1,wParam,lParam);
    }
  }
  return;
}


