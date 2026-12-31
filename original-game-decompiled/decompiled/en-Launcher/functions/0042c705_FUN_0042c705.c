
/* ==== FUN_0042c705 @ 0042c705 ==== 
 * signature: undefined4 __register FUN_0042c705(int * param_1)
 * body: 0042c705-0042c707
 */

undefined4 FUN_0042c705(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  HWND hWnd;
  undefined4 uVar5;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  uVar5 = 0;
  piVar1 = *(int **)(param_1[0x5a] + 0xc);
  if ((((*(char *)((int)param_1 + 0x57) != '\0') && ((*(byte *)(param_1 + 7) & 1) == 0)) &&
      (piVar1 != (int *)0x0)) && (*(char *)((int)piVar1 + 0x22) != '\0')) {
    iVar3 = (**(code **)(*piVar1 + 0x24))();
    if (iVar3 == 0) {
      *(undefined1 *)((int)piVar1 + 0x22) = 0;
    }
    else {
      piVar4 = FUN_0044d56c(param_1);
      if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0x22e) != '\0')) {
        bVar2 = FUN_0043d6e4((int)piVar4);
        if (bVar2) {
          if ((char)param_1[0x5f] == '\0') {
            lParam = 0;
            wParam = 0;
            Msg = 0x30f;
            hWnd = (HWND)FUN_0043d40c(piVar4);
            PostMessageA(hWnd,Msg,wParam,lParam);
          }
          else {
            FUN_00437dd8((int)piVar4,0x30f,0,0);
          }
          uVar5 = 1;
          *(undefined1 *)((int)piVar1 + 0x22) = 0;
        }
      }
    }
  }
  return uVar5;
}


