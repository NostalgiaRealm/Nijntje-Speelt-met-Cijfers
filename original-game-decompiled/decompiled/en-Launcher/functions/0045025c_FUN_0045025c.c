
/* ==== FUN_0045025c @ 0045025c ==== 
 * signature: HANDLE __register FUN_0045025c(int param_1)
 * body: 0045025c-0045028e
 */

HANDLE FUN_0045025c(int param_1)

{
  HANDLE pvVar1;
  HWND pHVar2;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  
  pvVar1 = (HANDLE)0x0;
  if ((*(char *)(param_1 + 0x22f) == '\x02') && (*(int *)(param_1 + 0x254) != 0)) {
    pHVar2 = (HWND)SendMessageA(*(HWND *)(param_1 + 0x254),0x229,0,0);
    pvVar1 = FUN_00433b20(pHVar2,extraout_EDX,extraout_ECX);
  }
  return pvVar1;
}


