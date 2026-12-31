
/* ==== FUN_0043b59c @ 0043b59c ==== 
 * signature: undefined __register FUN_0043b59c(int * param_1, int param_2)
 * body: 0043b59c-0043b6ed
 */

void FUN_0043b59c(int *param_1,int param_2)

{
  int iVar1;
  HDC pHVar2;
  HWND pHVar3;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  int y1;
  tagPAINTSTRUCT *ptVar4;
  DWORD rop;
  undefined4 uVar5;
  undefined1 local_70 [8];
  int local_68;
  undefined1 local_60 [12];
  int local_54;
  tagPAINTSTRUCT local_50;
  HGDIOBJ local_10;
  HBITMAP local_c;
  HDC local_8;
  
  if (((char)param_1[0x7e] != '\0') && (*(int *)(param_2 + 4) == 0)) {
    pHVar2 = GetDC((HWND)0x0);
    (**(code **)(*param_1 + 0x44))(param_1,local_60);
    iVar1 = local_54;
    (**(code **)(*param_1 + 0x44))(param_1,local_70);
    local_c = CreateCompatibleBitmap(pHVar2,local_68,iVar1);
    ReleaseDC((HWND)0x0,pHVar2);
    local_8 = CreateCompatibleDC((HDC)0x0);
    local_10 = SelectObject(local_8,local_c);
    uVar5 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff78;
    ptVar4 = &local_50;
    pHVar3 = (HWND)FUN_0043d40c(param_1);
    hdc = BeginPaint(pHVar3,ptVar4);
    FUN_00437dd8((int)param_1,0x14,local_8,local_8);
    *(HDC *)(param_2 + 4) = local_8;
    FUN_0043b59c(param_1,param_2);
    *(undefined4 *)(param_2 + 4) = 0;
    rop = 0xcc0020;
    y1 = 0;
    iVar1 = 0;
    pHVar2 = local_8;
    (**(code **)(*param_1 + 0x44))(param_1,local_60);
    (**(code **)(*param_1 + 0x44))(param_1,local_70);
    BitBlt(hdc,0,0,local_68,local_54,pHVar2,iVar1,y1,rop);
    ptVar4 = &local_50;
    pHVar3 = (HWND)FUN_0043d40c(param_1);
    EndPaint(pHVar3,ptVar4);
    *in_FS_OFFSET = uVar5;
    SelectObject(local_8,local_10);
    DeleteDC(local_8);
    DeleteObject(local_c);
    return;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 1) == 0) {
    iVar1 = FUN_0043a13c((int)param_1);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
      FUN_0043b6f5();
      return;
    }
  }
  FUN_0043b0c0(param_1,param_2);
  FUN_0043b6f5();
  return;
}


