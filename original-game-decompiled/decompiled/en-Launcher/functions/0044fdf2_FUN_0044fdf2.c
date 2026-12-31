
/* ==== FUN_0044fdf2 @ 0044fdf2 ==== 
 * signature: undefined __register FUN_0044fdf2(int * param_1, int * param_2)
 * body: 0044fdf2-0044fdf3
 */

void FUN_0044fdf2(int *param_1,int *param_2)

{
  HBRUSH pHVar1;
  int iVar2;
  undefined4 uVar3;
  HDC pHVar4;
  char cVar5;
  undefined4 *in_FS_OFFSET;
  int iStack_78;
  int iStack_74;
  RECT RStack_70;
  tagRECT tStack_60;
  tagPAINTSTRUCT tStack_50;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar2 = *param_2;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (iVar2 == 0xf) {
    iStack_10 = param_2[1];
    if (iStack_10 == 0) {
      pHVar4 = BeginPaint((HWND)param_1[0x95],&tStack_50);
      piStack_c[1] = (int)pHVar4;
    }
    uVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff7c;
    if (iStack_10 == 0) {
      GetWindowRect((HWND)piStack_8[0x95],&tStack_60);
      FUN_00436784(piStack_8,&tStack_60.left,&iStack_78);
      tStack_60.left = iStack_78;
      tStack_60.top = iStack_74;
      FUN_0043557c((HDC)piStack_c[1],-iStack_78,-iStack_74);
    }
    FUN_0043b0c0(piStack_8,(int)piStack_c);
    *in_FS_OFFSET = uVar3;
    if (iStack_10 == 0) {
      EndPaint((HWND)piStack_8[0x95],&tStack_50);
    }
    return;
  }
  if (iVar2 == 0x14) {
    pHVar1 = (HBRUSH)FUN_00421190(param_1[0x5c]);
    (**(code **)(*piStack_8 + 0x44))(piStack_8,&RStack_70);
    FillRect((HDC)piStack_c[1],&RStack_70,pHVar1);
    if ((*(char *)((int)piStack_8 + 0x22f) == '\x02') && (piStack_8[0x95] != 0)) {
      GetClientRect((HWND)piStack_8[0x95],&tStack_60);
      pHVar1 = (HBRUSH)FUN_00421190(piStack_8[0x5c]);
      FillRect((HDC)piStack_c[1],&tStack_60,pHVar1);
    }
    piStack_c[3] = 1;
    return;
  }
  if (iVar2 == 0x3f) {
    FUN_0044fd68();
    if (*(char *)((int)piStack_8 + 0x22f) == '\x02') {
      iVar2 = FUN_00450290((int)piStack_8);
      if ((iVar2 == 0) || (uVar3 = FUN_0044fdb4(), (char)uVar3 == '\0')) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
      FUN_0044d0d4((HWND)piStack_8[0x95],cVar5);
      return;
    }
    return;
  }
  if (iVar2 != 0x84) {
    FUN_0044fd68();
    return;
  }
  FUN_0044fd68();
  if (piStack_c[3] != 1) {
    return;
  }
  piStack_c[3] = -1;
  return;
}


