
/* ==== FUN_00455be0 @ 00455be0 ==== 
 * signature: undefined __register FUN_00455be0(int param_1)
 * body: 00455be0-00455c8f
 */

void FUN_00455be0(int param_1)

{
  BOOL BVar1;
  HWND pHVar2;
  int iVar3;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x30));
  if (BVar1 != 0) {
    return;
  }
  FUN_004552c8(param_1);
  SetActiveWindow(*(HWND *)(param_1 + 0x30));
  if ((*(int *)(param_1 + 0x44) != 0) &&
     ((*(char *)(param_1 + 0x5b) != '\0' || (*(char *)(*(int *)(param_1 + 0x44) + 0x57) != '\0'))))
  {
    pHVar2 = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x44));
    BVar1 = IsWindowEnabled(pHVar2);
    if (BVar1 != 0) {
      uFlags = 0x40;
      cy = 0;
      iVar3 = *(int *)(param_1 + 0x44);
      cx = *(int *)(iVar3 + 0x48);
      Y = *(int *)(iVar3 + 0x44);
      iVar3 = *(int *)(iVar3 + 0x40);
      pHVar2 = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x44));
      SetWindowPos(*(HWND *)(param_1 + 0x30),pHVar2,iVar3,Y,cx,cy,uFlags);
      DefWindowProcA(*(HWND *)(param_1 + 0x30),0x112,0xf020,0);
      goto LAB_00455c75;
    }
  }
  FUN_00454bf8(*(HWND *)(param_1 + 0x30),6);
LAB_00455c75:
  if (*(short *)(param_1 + 0x11a) != 0) {
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x11c),param_1);
  }
  return;
}


