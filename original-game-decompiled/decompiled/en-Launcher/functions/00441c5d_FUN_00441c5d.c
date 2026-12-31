
/* ==== FUN_00441c5d @ 00441c5d ==== 
 * signature: undefined __register FUN_00441c5d(int param_1, int param_2)
 * body: 00441c5d-00441c5f
 */

void FUN_00441c5d(int param_1,int param_2)

{
  LRESULT LVar1;
  LRESULT extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 == 0) {
    FUN_00441bc4(param_1);
    if (*(char *)(param_1 + 0xd) != '\0') {
      FUN_00441be0(param_1);
      return;
    }
    FUN_00441c10(param_1,extraout_EDX,extraout_ECX);
  }
  else if ((param_2 == 0x68) && (*(char *)(param_1 + 0x20) != '\0')) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      LVar1 = SendMessageA(*(HWND *)(param_1 + 0x18),*(UINT *)(param_1 + 0x14),0,0);
      *(LRESULT *)(param_1 + 0x10) = LVar1;
    }
    else {
      SystemParametersInfoA(0x68,0,(PVOID)(param_1 + 0x10),0);
    }
  }
  return;
}


