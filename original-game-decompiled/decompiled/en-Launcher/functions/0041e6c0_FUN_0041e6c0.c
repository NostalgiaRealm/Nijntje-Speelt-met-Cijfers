
/* ==== FUN_0041e6c0 @ 0041e6c0 ==== 
 * signature: HWND __register FUN_0041e6c0(void)
 * body: 0041e6c0-0041e76c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_0041e6c0(void)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 *dwNewLong;
  undefined4 in_stack_00000004;
  tagWNDCLASSA local_2c;
  
  _DAT_00482490 = DAT_00484668;
  BVar1 = GetClassInfoA(DAT_00484668,PTR_s_TPUtilWindow_004824a4,&local_2c);
  if ((BVar1 == 0) || (local_2c.lpfnWndProc != DefWindowProcA)) {
    if (BVar1 != 0) {
      UnregisterClassA(PTR_s_TPUtilWindow_004824a4,DAT_00484668);
    }
    RegisterClassA((WNDCLASSA *)&DAT_00482480);
  }
  hWnd = FUN_00407024(0x80,PTR_s_TPUtilWindow_004824a4,"",(LPVOID)0x0,DAT_00484668,(HMENU)0x0,
                      (HWND)0x0,0,0,0,0,0x80000000);
  if (in_stack_00000004._2_2_ != 0) {
    dwNewLong = FUN_0041e604();
    SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  }
  return hWnd;
}


