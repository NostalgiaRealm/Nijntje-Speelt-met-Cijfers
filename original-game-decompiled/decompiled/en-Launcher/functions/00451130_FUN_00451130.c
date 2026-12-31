
/* ==== FUN_00451130 @ 00451130 ==== 
 * signature: undefined __register FUN_00451130(int * param_1)
 * body: 00451130-00451171
 */

void FUN_00451130(int *param_1)

{
  WPARAM wParam;
  LPARAM lParam;
  
  if ((*(byte *)(param_1 + 0xbd) & 0x10) == 0) {
    FUN_0043a800((int)param_1);
  }
  else {
    lParam = 0;
    wParam = FUN_0043d40c(param_1);
    SendMessageA(*(HWND *)(*(int *)(DAT_00484be0 + 0x44) + 0x254),0x221,wParam,lParam);
  }
  param_1[0x95] = 0;
  return;
}


