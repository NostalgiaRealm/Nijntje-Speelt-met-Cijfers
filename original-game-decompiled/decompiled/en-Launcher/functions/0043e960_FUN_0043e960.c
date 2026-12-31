
/* ==== FUN_0043e960 @ 0043e960 ==== 
 * signature: undefined __register FUN_0043e960(int * param_1, int * param_2, uint * param_3)
 * body: 0043e960-0043eb38
 */

void FUN_0043e960(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  HWND pHVar2;
  DWORD DVar3;
  undefined4 *in_FS_OFFSET;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  UINT uFlags;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  tagPOINT local_24;
  int local_1c;
  int local_18;
  int iStack_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_1c = *param_2;
  local_18 = param_2[1];
  iStack_14 = param_2[2];
  local_10 = param_2[3];
  *(undefined1 *)(param_1 + 0x84) = 1;
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_1;
  FUN_00436c60((int)param_1,param_3);
  local_10 = local_10 + 4;
  FUN_00437e7c((int)local_8,&local_1c);
  iVar1 = FUN_00453da4();
  if (iVar1 < local_8[0x13] + local_18) {
    local_18 = FUN_00453da4();
    local_18 = local_18 - local_8[0x13];
  }
  iVar1 = FUN_00453db0();
  if (iVar1 < local_8[0x12] + local_1c) {
    local_1c = FUN_00453db0();
    local_1c = local_1c - local_8[0x12];
  }
  iVar1 = FUN_00453d98();
  if (local_1c < iVar1) {
    local_1c = FUN_00453d98();
  }
  iVar1 = FUN_00453d8c();
  if (local_10 < iVar1) {
    local_10 = FUN_00453d8c();
  }
  uFlags = 0x10;
  iVar1 = local_8[0x13];
  cx = local_8[0x12];
  hWndInsertAfter = (HWND)0xffffffff;
  X = local_1c;
  Y = local_18;
  pHVar2 = (HWND)FUN_0043d40c(local_8);
  SetWindowPos(pHVar2,hWndInsertAfter,X,Y,cx,iVar1,uFlags);
  DVar3 = GetTickCount();
  if ((((0xfa < DVar3 - local_8[0x85]) && (iVar1 = FUN_00404488((int)param_3), iVar1 < 100)) &&
      (DAT_00482ad0 != (code *)0x0)) && (SystemParametersInfoA(0x1016,0,&local_c,0), local_c != 0))
  {
    SystemParametersInfoA(0x1018,0,&local_c,0);
    if (local_c == 0) {
      FUN_00441bb4(DAT_00484b40,&local_24);
    }
    FUN_0043d40c(local_8);
    (*DAT_00482ad0)();
  }
  FUN_0043ab40(local_8,*(HWND *)(*(int *)PTR_DAT_00483a70 + 0x30));
  iVar1 = 4;
  pHVar2 = (HWND)FUN_0043d40c(local_8);
  ShowWindow(pHVar2,iVar1);
  (**(code **)(*local_8 + 0x7c))();
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0043eb40;
  pcStack_38 = (code *)0x43eb25;
  DVar3 = GetTickCount();
  local_8[0x85] = DVar3;
  *(undefined1 *)(local_8 + 0x84) = 0;
  return;
}


