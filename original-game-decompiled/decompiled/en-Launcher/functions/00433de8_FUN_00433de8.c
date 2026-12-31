
/* ==== FUN_00433de8 @ 00433de8 ==== 
 * signature: HANDLE __register FUN_00433de8(void)
 * body: 00433de8-00433e0f
 */

HANDLE FUN_00433de8(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_00433b20(pHVar1,extraout_EDX,extraout_ECX);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_00482b94 != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_00482b94 + 0x30))) {
    pvVar2 = DAT_00482b94;
  }
  return pvVar2;
}


