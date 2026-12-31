
/* ==== FUN_0047397e @ 0047397e ==== 
 * signature: undefined __register FUN_0047397e(int param_1, int param_2, undefined4 param_3)
 * body: 0047397e-004739bf
 */

void FUN_0047397e(int param_1,int param_2,undefined4 param_3)

{
  HWND hWnd;
  HRGN hRgn;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0041d644(iVar1,param_1,param_3);
      iVar1 = -(uint)(*(char *)(*(int *)(param_1 + 0x34) + 0x57) != '\0');
      hRgn = (HRGN)0x0;
      hWnd = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x34));
      SetWindowRgn(hWnd,hRgn,iVar1);
    }
    *(int *)(param_1 + 0x34) = param_2;
    FUN_00473848(param_1);
  }
  return;
}


