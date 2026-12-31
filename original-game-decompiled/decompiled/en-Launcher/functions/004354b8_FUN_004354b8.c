
/* ==== FUN_004354b8 @ 004354b8 ==== 
 * signature: HANDLE __register FUN_004354b8(POINT * param_1)
 * body: 004354b8-004354e9
 */

HANDLE FUN_004354b8(POINT *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  HWND hWnd;
  DWORD extraout_ECX;
  DWORD extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  HANDLE pvVar3;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar3 = (HANDLE)0x0;
  DVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  while ((hWnd != (HWND)0x0 && (pvVar3 = FUN_00433b20(hWnd,uVar2,DVar1), pvVar3 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
    DVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  return pvVar3;
}


