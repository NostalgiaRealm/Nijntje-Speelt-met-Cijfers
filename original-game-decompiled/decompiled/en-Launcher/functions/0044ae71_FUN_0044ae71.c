
/* ==== FUN_0044ae71 @ 0044ae71 ==== 
 * signature: undefined __register FUN_0044ae71(int * param_1, int param_2, int param_3)
 * body: 0044ae71-0044ae73
 */

void FUN_0044ae71(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  HMENU hMenu;
  int nReserved;
  HWND hWnd;
  RECT *prcRect;
  int iStack_18;
  int iStack_14;
  
  FUN_004165b4(param_2,param_3,&iStack_18);
  param_1[0x16] = iStack_18;
  param_1[0x17] = iStack_14;
  FUN_0044ade0(param_1);
  (**(code **)(*param_1 + 0x3c))(param_1,param_1);
  FUN_004491e8(param_1[0xd],'\0');
  FUN_004496e4(param_1[0xd],'\0');
  FUN_00446a8c((int *)param_1[0xd]);
  FUN_0044a08c(param_1);
  uVar1 = FUN_0044ae28((int)param_1);
  uVar1 = (uint)(*(ushort *)
                  (&DAT_00482d08 + (uint)*(byte *)(param_1 + 0x18) * 2 + (uVar1 & 0x7f) * 6) |
                *(ushort *)(&DAT_00482d14 + (uint)*(byte *)(param_1 + 0x1a) * 2)) |
          (uint)*(byte *)((int)param_1 + 0x69) << 10;
  prcRect = (RECT *)0x0;
  hWnd = *(HWND *)(DAT_00484bd0 + 0x10);
  nReserved = 0;
  hMenu = (HMENU)FUN_00446bbc(param_1[0xd]);
  TrackPopupMenu(hMenu,uVar1,param_2,param_3,nReserved,hWnd,prcRect);
  return;
}


