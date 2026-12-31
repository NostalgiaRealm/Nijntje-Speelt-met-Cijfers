
/* ==== FUN_00451bdb @ 00451bdb ==== 
 * signature: undefined __register FUN_00451bdb(int * param_1, int param_2)
 * body: 00451bdb-00451bdb
 */

void FUN_00451bdb(int *param_1,int param_2)

{
  byte bVar1;
  HWND pHVar2;
  BOOL BVar3;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  WPARAM wParam;
  UINT UVar4;
  LPARAM lParam;
  
  if (((*(int *)(param_2 + 4) == 2) && (*(char *)((int)param_1 + 0x9b) == '\x01')) &&
     ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
    pHVar2 = (HWND)FUN_0043d40c(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 == 0) {
      UVar4 = 7;
      cy = 0;
      cx = 0;
      Y = 0;
      X = 0;
      hWndInsertAfter = (HWND)0x0;
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      SetWindowPos(pHVar2,hWndInsertAfter,X,Y,cx,cy,UVar4);
      lParam = *(LPARAM *)(param_2 + 8);
      wParam = *(WPARAM *)(param_2 + 4);
      UVar4 = 0xa2;
      pHVar2 = (HWND)FUN_0043d40c(param_1);
      PostMessageA(pHVar2,UVar4,wParam,lParam);
      if (*(char *)((int)param_1 + 0x22e) == '\0') {
        return;
      }
      bVar1 = (**(code **)(*param_1 + 0x54))();
      FUN_004372cc(param_1,bVar1 ^ 1,-1);
      return;
    }
  }
  FUN_004382f4(param_1,param_2);
  return;
}


