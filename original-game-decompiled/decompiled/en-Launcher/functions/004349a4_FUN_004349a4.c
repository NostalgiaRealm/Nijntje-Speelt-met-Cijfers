
/* ==== FUN_004349a4 @ 004349a4 ==== 
 * signature: bool __register FUN_004349a4(HWND param_1, undefined4 param_2, DWORD param_3)
 * body: 004349a4-00434a03
 */

bool FUN_004349a4(HWND param_1,undefined4 param_2,DWORD param_3)

{
  ATOM AVar1;
  DWORD DVar2;
  LPCSTR lpString;
  HANDLE pvVar3;
  LRESULT LVar4;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  bool bVar5;
  DWORD local_c;
  
  bVar5 = false;
  if (param_1 != (HWND)0x0) {
    local_c = param_3;
    DVar2 = GetWindowThreadProcessId(param_1,&local_c);
    if (DVar2 != 0) {
      DVar2 = GetCurrentProcessId();
      if (DVar2 == local_c) {
        lpString = FUN_00404688(DAT_00484b50);
        AVar1 = GlobalFindAtomA(lpString);
        if (AVar1 == DAT_00484b4c) {
          pvVar3 = GetPropA(param_1,(LPCSTR)(uint)DAT_00484b4c);
          bVar5 = pvVar3 != (HANDLE)0x0;
        }
        else {
          LVar4 = FUN_00433aec(param_1,extraout_EDX,extraout_ECX);
          bVar5 = LVar4 != 0;
        }
      }
    }
  }
  return bVar5;
}


