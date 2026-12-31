
/* ==== FUN_0043e750 @ 0043e750 ==== 
 * signature: undefined __register FUN_0043e750(int * param_1)
 * body: 0043e750-0043e7a5
 */

void FUN_0043e750(int *param_1)

{
  HWND pHVar1;
  HDC hDC;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  
  pHVar1 = (HWND)FUN_0043d40c(param_1);
  hDC = GetWindowDC(pHVar1);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  (**(code **)(*param_1 + 0xcc))(param_1,hDC);
  *in_FS_OFFSET = uVar2;
  pHVar1 = (HWND)FUN_0043d40c(param_1);
  ReleaseDC(pHVar1,hDC);
  return;
}


