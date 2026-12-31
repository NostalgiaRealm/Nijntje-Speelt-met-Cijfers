
/* ==== FUN_0044f4a8 @ 0044f4a8 ==== 
 * signature: undefined __register FUN_0044f4a8(int * param_1)
 * body: 0044f4a8-0044f500
 */

void FUN_0044f4a8(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND pHVar2;
  BOOL BVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  UINT Msg;
  WPARAM wParam;
  
  if (*PTR_DAT_00483988 == '\0') {
    pHVar2 = (HWND)FUN_0043d40c(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 != 0) {
      (**(code **)(*param_1 + 0x7c))();
    }
  }
  else {
    bVar1 = FUN_0043d6e4((int)param_1);
    if ((bVar1) && (*(char *)((int)param_1 + 0x229) != '\x03')) {
      lParam = FUN_00451808((int)param_1,extraout_EDX,extraout_ECX);
      wParam = 1;
      Msg = 0x80;
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
      return;
    }
  }
  return;
}


