
/* ==== FUN_00473848 @ 00473848 ==== 
 * signature: undefined __register FUN_00473848(int param_1)
 * body: 00473848-00473899
 */

void FUN_00473848(int param_1)

{
  HWND hWnd;
  HRGN hRgn;
  int bRedraw;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    hRgn = (HRGN)0x0;
    if (((*(char *)(param_1 + 0x30) != '\0') && (0 < *(int *)(*(int *)(param_1 + 0x38) + 8))) &&
       ((*(byte *)(param_1 + 0x1c) & 0x10) == 0)) {
      hRgn = ExtCreateRegion((XFORM *)0x0,*(DWORD *)(*(int *)(param_1 + 0x38) + 8),
                             *(RGNDATA **)(*(int *)(param_1 + 0x38) + 4));
    }
    bRedraw = -(uint)(*(char *)(*(int *)(param_1 + 0x34) + 0x57) != '\0');
    hWnd = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x34));
    SetWindowRgn(hWnd,hRgn,bRedraw);
  }
  return;
}


