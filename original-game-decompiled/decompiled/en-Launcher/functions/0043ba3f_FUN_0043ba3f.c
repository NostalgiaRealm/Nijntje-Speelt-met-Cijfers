
/* ==== FUN_0043ba3f @ 0043ba3f ==== 
 * signature: undefined __register FUN_0043ba3f(int * param_1, int param_2)
 * body: 0043ba3f-0043ba3f
 */

void FUN_0043ba3f(int *param_1,int param_2)

{
  int iVar1;
  HCURSOR hCursor;
  HWND pHVar2;
  HWND pHVar3;
  short sVar4;
  char cVar5;
  tagPOINT tStack_1c;
  int aiStack_14 [2];
  
  if (*(int *)(param_2 + 4) == param_1[0x60]) {
    if (*(short *)(param_2 + 8) == -2) {
      if ((*(short *)(param_2 + 10) == 0x201) && (*(int *)(*(int *)PTR_DAT_00483a70 + 0x30) != 0)) {
        pHVar2 = GetLastActivePopup(*(HWND *)(*(int *)PTR_DAT_00483a70 + 0x30));
        pHVar3 = GetForegroundWindow();
        if (pHVar2 != pHVar3) {
          FUN_00455d90(*(int *)PTR_DAT_00483a70);
          return;
        }
      }
    }
    else if (*(short *)(param_2 + 8) == 1) {
      sVar4 = *(short *)(*(int *)PTR_DAT_00483bcc + 0x44);
      if (sVar4 == 0) {
        GetCursorPos(&tStack_1c);
        cVar5 = '\0';
        FUN_00436784(param_1,&tStack_1c.x,aiStack_14);
        iVar1 = FUN_0043acf8((int)param_1,aiStack_14,0,cVar5);
        if (iVar1 != 0) {
          if ((*(byte *)(iVar1 + 0x1c) & 0x10) == 0) {
            sVar4 = *(short *)(iVar1 + 0x78);
          }
          else {
            sVar4 = -2;
          }
        }
        if (sVar4 == 0) {
          if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
            sVar4 = (short)param_1[0x1e];
          }
          else {
            sVar4 = -2;
          }
        }
      }
      if (sVar4 != 0) {
        hCursor = (HCURSOR)FUN_00454278(*(int *)PTR_DAT_00483bcc,(int)sVar4);
        SetCursor(hCursor);
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


