
/* ==== FUN_0045197e @ 0045197e ==== 
 * signature: undefined __register FUN_0045197e(int * param_1, int param_2)
 * body: 0045197e-004519f8
 */

void FUN_0045197e(int *param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  HDC hDC;
  HICON hIcon;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  tagPAINTSTRUCT *ptVar3;
  tagPAINTSTRUCT tStack_48;
  
  ptVar3 = &tStack_48;
  pHVar1 = (HWND)FUN_0043d40c(param_1);
  BVar2 = IsIconic(pHVar1);
  if (BVar2 == 0) {
    *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 0x100;
    FUN_0043b59c(param_1,param_2);
    *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) & 0xfeff;
  }
  else {
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    hDC = BeginPaint(pHVar1,ptVar3);
    ptVar3 = &tStack_48;
    hIcon = (HICON)FUN_00451808((int)param_1,extraout_EDX,extraout_ECX);
    DrawIcon(hDC,0,0,hIcon);
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    EndPaint(pHVar1,ptVar3);
  }
  return;
}


