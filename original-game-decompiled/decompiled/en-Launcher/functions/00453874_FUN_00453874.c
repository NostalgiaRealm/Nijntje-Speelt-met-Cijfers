
/* ==== FUN_00453874 @ 00453874 ==== 
 * signature: undefined __register FUN_00453874(int * param_1, int param_2)
 * body: 00453874-00453908
 */

void FUN_00453874(int *param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  HWND hWndInsertAfter;
  int Y;
  int cx;
  int cy;
  WPARAM wParam;
  UINT UVar5;
  LPARAM lParam;
  
  if (((*(int *)(param_2 + 4) == 2) && (*(char *)((int)param_1 + 0x9b) != '\x01')) &&
     ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    BVar2 = IsIconic(pHVar1);
    if ((BVar2 == 0) && (iVar3 = FUN_0043bea8((int)param_1), 0 < iVar3)) {
      UVar5 = 7;
      cy = 0;
      cx = 0;
      Y = 0;
      iVar3 = 0;
      hWndInsertAfter = (HWND)0x0;
      pHVar1 = (HWND)FUN_0043d40c(param_1);
      SetWindowPos(pHVar1,hWndInsertAfter,iVar3,Y,cx,cy,UVar5);
      lParam = *(LPARAM *)(param_2 + 8);
      wParam = *(WPARAM *)(param_2 + 4);
      UVar5 = 0xa2;
      pHVar1 = (HWND)FUN_0043d40c(param_1);
      PostMessageA(pHVar1,UVar5,wParam,lParam);
      if (*(char *)((int)param_1 + 0x22e) == '\0') {
        return;
      }
      piVar4 = (int *)FUN_0043bebc((int)param_1,0);
      FUN_004372cc(piVar4,'\x01',-1);
      return;
    }
  }
  FUN_00451bdc(param_1,param_2);
  return;
}


