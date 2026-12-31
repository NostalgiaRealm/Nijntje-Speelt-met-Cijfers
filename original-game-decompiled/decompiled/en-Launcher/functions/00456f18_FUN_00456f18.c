
/* ==== FUN_00456f18 @ 00456f18 ==== 
 * signature: undefined __register FUN_00456f18(int param_1)
 * body: 00456f18-00456f5b
 */

void FUN_00456f18(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  BOOL BVar3;
  int nCmdShow;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    bVar1 = FUN_0043d6e4(*(int *)(param_1 + 0x84));
    if (bVar1) {
      pHVar2 = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x84));
      BVar3 = IsWindowVisible(pHVar2);
      if (BVar3 != 0) {
        nCmdShow = 0;
        pHVar2 = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x84));
        ShowWindow(pHVar2,nCmdShow);
      }
    }
  }
  return;
}


