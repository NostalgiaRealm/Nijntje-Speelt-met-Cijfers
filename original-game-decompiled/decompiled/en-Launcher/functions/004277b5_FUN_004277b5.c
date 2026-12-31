
/* ==== FUN_004277b5 @ 004277b5 ==== 
 * signature: undefined __register FUN_004277b5(void)
 * body: 004277b5-004277b7
 */

void FUN_004277b5(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_00484898 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_00484890 = FUN_0042225c((undefined4 *)&DAT_00482774);
  return;
}


