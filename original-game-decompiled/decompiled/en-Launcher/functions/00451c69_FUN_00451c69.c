
/* ==== FUN_00451c69 @ 00451c69 ==== 
 * signature: undefined __register FUN_00451c69(int * param_1)
 * body: 00451c69-00451ccb
 */

void FUN_00451c69(int *param_1)

{
  HWND pHVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  HMENU hMenu;
  
  if (*PTR_DAT_00483988 != '\0') {
    lParam = 0;
    wParam = 1;
    Msg = 0x80;
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  if ((param_1[0x92] != 0) && (*(char *)((int)param_1 + 0x22f) != '\x01')) {
    hMenu = (HMENU)0x0;
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    SetMenu(pHVar1,hMenu);
    FUN_0044a108((int *)param_1[0x92],0);
  }
  FUN_0043c660(param_1);
  return;
}


