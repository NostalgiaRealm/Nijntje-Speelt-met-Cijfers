
/* ==== FUN_00431862 @ 00431862 ==== 
 * signature: undefined4 __register FUN_00431862(int param_1)
 * body: 00431862-00431863
 */

undefined4 FUN_00431862(int param_1)

{
  byte bVar1;
  DWORD dwThreadId;
  undefined4 uVar2;
  undefined4 uVar3;
  code *lpfn;
  undefined1 *lParam;
  undefined1 auStack_18 [4];
  HWND pHStack_14;
  char cStack_c;
  
  lParam = auStack_18;
  uVar3 = 0;
  FUN_004317a0((int)auStack_18);
  if (cStack_c != '\0') {
    lpfn = FUN_00431748;
    dwThreadId = GetWindowThreadProcessId(pHStack_14,(LPDWORD)0x0);
    EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  }
  uVar2 = FUN_00431844();
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_00431848(param_1,(int)auStack_18);
    if (bVar1 != 0) {
      FUN_004318c0(param_1);
    }
    uVar3 = 1;
  }
  return uVar3;
}


