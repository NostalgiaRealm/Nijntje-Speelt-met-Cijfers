
/* ==== FUN_00433b20 @ 00433b20 ==== 
 * signature: HANDLE __register FUN_00433b20(HWND param_1, undefined4 param_2, DWORD param_3)
 * body: 00433b20-00433b79
 */

HANDLE FUN_00433b20(HWND param_1,undefined4 param_2,DWORD param_3)

{
  ATOM AVar1;
  DWORD DVar2;
  LPCSTR lpString;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  HANDLE pvVar3;
  DWORD local_c;
  
  pvVar3 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    local_c = param_3;
    DVar2 = GetWindowThreadProcessId(param_1,&local_c);
    if (DVar2 != 0) {
      DVar2 = GetCurrentProcessId();
      if (DVar2 == local_c) {
        lpString = FUN_00404688(DAT_00484b54);
        AVar1 = GlobalFindAtomA(lpString);
        if (AVar1 == DAT_00484b4e) {
          pvVar3 = GetPropA(param_1,(LPCSTR)(uint)DAT_00484b4e);
        }
        else {
          pvVar3 = (HANDLE)FUN_00433aec(param_1,extraout_EDX,extraout_ECX);
        }
      }
    }
  }
  return pvVar3;
}


