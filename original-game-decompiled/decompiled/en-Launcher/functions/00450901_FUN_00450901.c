
/* ==== FUN_00450901 @ 00450901 ==== 
 * signature: undefined __register FUN_00450901(int * param_1, byte param_2)
 * body: 00450901-00450903
 */

void FUN_00450901(int *param_1,byte param_2)

{
  HWND hWnd;
  int nCmdShow;
  
  if (((param_2 != *(byte *)((int)param_1 + 0x22b)) &&
      (*(byte *)((int)param_1 + 0x22b) = param_2, (*(byte *)(param_1 + 7) & 0x10) == 0)) &&
     (*(char *)((int)param_1 + 0x1a6) != '\0')) {
    nCmdShow = *(int *)(&DAT_00482d7c + (uint)param_2 * 4);
    hWnd = (HWND)FUN_0043d40c(param_1);
    ShowWindow(hWnd,nCmdShow);
  }
  return;
}


