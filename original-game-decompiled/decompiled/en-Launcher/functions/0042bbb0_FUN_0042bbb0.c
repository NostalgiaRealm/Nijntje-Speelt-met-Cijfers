
/* ==== FUN_0042bbb0 @ 0042bbb0 ==== 
 * signature: undefined __register FUN_0042bbb0(void)
 * body: 0042bbb0-0042bc10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bbb0(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte local_30 [32];
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  DAT_00484a70 = RegisterWindowMessageA("commdlg_help");
  _DAT_00484a74 = RegisterWindowMessageA("commdlg_FindReplace");
  uVar1 = 1;
  local_10 = DAT_00484668;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  lpString = FUN_00409644(local_30,(byte *)"WndProcPtr%.8X%.8X",&local_10,uVar1);
  DAT_004827cc = GlobalAddAtomA((LPCSTR)lpString);
  return;
}


