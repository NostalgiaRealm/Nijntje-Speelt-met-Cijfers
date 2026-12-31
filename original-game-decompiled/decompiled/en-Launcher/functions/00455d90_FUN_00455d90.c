
/* ==== FUN_00455d90 @ 00455d90 ==== 
 * signature: undefined __register FUN_00455d90(int param_1)
 * body: 00455d90-00455dc8
 */

void FUN_00455d90(int param_1)

{
  HWND hWnd;
  BOOL BVar1;
  
  if (*(HWND *)(param_1 + 0x30) != (HWND)0x0) {
    hWnd = GetLastActivePopup(*(HWND *)(param_1 + 0x30));
    if ((hWnd != (HWND)0x0) && (hWnd != *(HWND *)(param_1 + 0x30))) {
      BVar1 = IsWindowVisible(hWnd);
      if (BVar1 != 0) {
        BVar1 = IsWindowEnabled(hWnd);
        if (BVar1 != 0) {
          SetForegroundWindow(hWnd);
        }
      }
    }
  }
  return;
}


