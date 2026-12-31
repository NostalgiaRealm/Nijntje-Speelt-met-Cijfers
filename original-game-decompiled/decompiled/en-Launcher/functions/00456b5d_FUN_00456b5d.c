
/* ==== FUN_00456b5d @ 00456b5d ==== 
 * signature: undefined __register FUN_00456b5d(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00456b5d-00456b5f
 */

void FUN_00456b5d(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPARAM lParam;
  LONG dwNewLong;
  BOOL BVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  
  if (*PTR_DAT_00483988 == '\0') {
    BVar1 = IsIconic(*(HWND *)(param_1 + 0x30));
    uVar2 = extraout_var_00;
    if (BVar1 != 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x30),(RECT *)0x0,-1);
      uVar2 = extraout_var_01;
    }
  }
  else {
    lParam = FUN_00455bc4(param_1,param_2,param_3);
    SendMessageA(*(HWND *)(param_1 + 0x30),0x80,1,lParam);
    dwNewLong = FUN_00455bc4(param_1,extraout_EDX,extraout_ECX);
    SetClassLongA(*(HWND *)(param_1 + 0x30),-0xe,dwNewLong);
    uVar2 = extraout_var;
  }
  FUN_00456b24(param_1,CONCAT22(uVar2,0xb01d));
  return;
}


