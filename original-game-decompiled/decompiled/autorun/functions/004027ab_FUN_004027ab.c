
/* ==== FUN_004027ab @ 004027ab ==== 
 * signature: undefined4 __cdecl FUN_004027ab(HINSTANCE param_1)
 * body: 004027ab-004029a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004027ab(HINSTANCE param_1)

{
  int cy;
  int iVar1;
  HDC hdc;
  uint nCmdShow;
  char *pcVar2;
  
  DAT_004052a0 = CreateWindowExA(0,PTR_s_GLBSInstall_0040517c,&DAT_00405264,
                                 (-(uint)((DAT_00405300 & 8) != 0) & 0x80c90000) + 0x80040000,
                                 -0x80000000,0,-0x80000000,0,(HWND)0x0,(HMENU)0x0,param_1,
                                 (LPVOID)0x0);
  if (DAT_004052a0 == (HWND)0x0) {
    return 0;
  }
  hdc = GetDC(DAT_004052a0);
  DAT_004052ec = GetDeviceCaps(hdc,8);
  DAT_004052f0 = GetDeviceCaps(hdc,10);
  ReleaseDC(DAT_004052a0,hdc);
  if (DAT_004052f8 == 0) {
    if ((DAT_00405300 & 3) == 0) {
      if (DAT_0040538c == 0) {
        SetWindowPos(DAT_004052a0,(HWND)0x0,0,0,DAT_004052ec,DAT_004052f0,0x14);
        nCmdShow = 0;
      }
      else {
        nCmdShow = 3;
      }
LAB_004028a5:
      ShowWindow(DAT_004052a0,nCmdShow);
      if (DAT_004052f8 != 0) goto LAB_004028c5;
    }
    else if ((DAT_00405300 & 3) == 1) {
      DAT_004052f0 = (DAT_004052f0 * 3) / 4;
      SetWindowPos(DAT_004052a0,(HWND)0x0,0,0,DAT_004052ec,DAT_004052f0,4);
      nCmdShow = -(uint)(DAT_0040538c != 0) & 5;
      goto LAB_004028a5;
    }
    if (((byte)DAT_00405300 & 3) != 2) goto LAB_004028de;
  }
LAB_004028c5:
  SetWindowPos(DAT_004052a0,(HWND)0x0,0,0,DAT_004052ec,DAT_004052f0,4);
LAB_004028de:
  FUN_004029a6();
  UpdateWindow(DAT_004052a0);
  iVar1 = DAT_0040536c;
  if ((DAT_004052f8 == 0) && (DAT_0040538c == 0)) {
    FUN_00402f79(DAT_0040536c);
    for (pcVar2 = DAT_00405394; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    DAT_004052c4 = CreateWindowExA(0,PTR_s_GLBSInstall_0040517c,pcVar2 + 1,0x90000000,-0x80000000,
                                   100,-0x80000000,100,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
    cy = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 4);
    SetWindowPos(DAT_004052c4,(HWND)0x0,(DAT_004052ec - iVar1) / 2,(DAT_004052f0 - cy) / 2,iVar1,cy,
                 4);
    UpdateWindow(DAT_004052c4);
    _DAT_004052fc = 1;
    SetTimer(DAT_004052c4,0x2069,3000,(TIMERPROC)0x0);
  }
  return 1;
}


