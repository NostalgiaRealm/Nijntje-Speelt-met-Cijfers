
/* ==== FUN_004277b8 @ 004277b8 ==== 
 * signature: undefined __register FUN_004277b8(void)
 * body: 004277b8-004277ec
 */

void FUN_004277b8(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_00484898 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_00484890 = FUN_0042225c((undefined4 *)&DAT_00482774);
  return;
}


