
/* ==== FUN_00459394 @ 00459394 ==== 
 * signature: undefined __register FUN_00459394(void)
 * body: 00459394-004593d3
 */

void FUN_00459394(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0xc);
  iVar2 = GetDeviceCaps(hdc,0xe);
  DAT_00482e3b = iVar1 * iVar2 < 9;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


