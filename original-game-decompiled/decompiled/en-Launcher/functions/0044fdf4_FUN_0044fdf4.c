
/* ==== FUN_0044fdf4 @ 0044fdf4 ==== 
 * signature: undefined __register FUN_0044fdf4(int * param_1, int * param_2)
 * body: 0044fdf4-0044ffc1;0044ffc9-0044ffd3
 */

void FUN_0044fdf4(int *param_1,int *param_2)

{
  HBRUSH pHVar1;
  int iVar2;
  undefined4 uVar3;
  HDC pHVar4;
  char cVar5;
  undefined4 *in_FS_OFFSET;
  int local_78;
  int local_74;
  RECT local_70;
  tagRECT local_60;
  tagPAINTSTRUCT local_50;
  int local_10;
  int *local_c;
  int *local_8;
  
  iVar2 = *param_2;
  local_c = param_2;
  local_8 = param_1;
  if (iVar2 == 0xf) {
    local_10 = param_2[1];
    if (local_10 == 0) {
      pHVar4 = BeginPaint((HWND)param_1[0x95],&local_50);
      local_c[1] = (int)pHVar4;
    }
    uVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff7c;
    if (local_10 == 0) {
      GetWindowRect((HWND)local_8[0x95],&local_60);
      FUN_00436784(local_8,&local_60.left,&local_78);
      local_60.left = local_78;
      local_60.top = local_74;
      FUN_0043557c((HDC)local_c[1],-local_78,-local_74);
    }
    FUN_0043b0c0(local_8,(int)local_c);
    *in_FS_OFFSET = uVar3;
    if (local_10 == 0) {
      EndPaint((HWND)local_8[0x95],&local_50);
    }
    return;
  }
  if (iVar2 == 0x14) {
    pHVar1 = (HBRUSH)FUN_00421190(param_1[0x5c]);
    (**(code **)(*local_8 + 0x44))(local_8,&local_70);
    FillRect((HDC)local_c[1],&local_70,pHVar1);
    if ((*(char *)((int)local_8 + 0x22f) == '\x02') && (local_8[0x95] != 0)) {
      GetClientRect((HWND)local_8[0x95],&local_60);
      pHVar1 = (HBRUSH)FUN_00421190(local_8[0x5c]);
      FillRect((HDC)local_c[1],&local_60,pHVar1);
    }
    local_c[3] = 1;
    return;
  }
  if (iVar2 == 0x3f) {
    FUN_0044fd68();
    if (*(char *)((int)local_8 + 0x22f) == '\x02') {
      iVar2 = FUN_00450290((int)local_8);
      if ((iVar2 == 0) || (uVar3 = FUN_0044fdb4(), (char)uVar3 == '\0')) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
      FUN_0044d0d4((HWND)local_8[0x95],cVar5);
      return;
    }
    return;
  }
  if (iVar2 != 0x84) {
    FUN_0044fd68();
    return;
  }
  FUN_0044fd68();
  if (local_c[3] != 1) {
    return;
  }
  local_c[3] = -1;
  return;
}


