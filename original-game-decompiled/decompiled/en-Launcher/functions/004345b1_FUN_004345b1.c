
/* ==== FUN_004345b1 @ 004345b1 ==== 
 * signature: undefined1 __register FUN_004345b1(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004345b1-004345b3
 */

undefined1 FUN_004345b1(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND pHVar1;
  int *piVar2;
  DWORD dwThreadId;
  undefined4 uVar3;
  BOOL BVar4;
  DWORD extraout_ECX;
  int *piVar5;
  code *lpfn;
  RECT RStack_40;
  tagRECT tStack_30;
  int iStack_20;
  HWND pHStack_1c;
  HWND pHStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char cStack_c;
  undefined1 uStack_5;
  
  uStack_5 = 1;
  pHStack_18 = FUN_00434a04((POINT *)(param_4 + -9));
  pHVar1 = GetWindow(pHStack_18,4);
  if (pHVar1 != *(HWND *)(*(int *)PTR_DAT_00483a70 + 0x30)) {
    piVar2 = FUN_00433b20(pHStack_18,*(int *)PTR_DAT_00483a70,extraout_ECX);
    if (piVar2 == (int *)0x0) {
      return uStack_5;
    }
    do {
      piVar5 = piVar2;
      piVar2 = (int *)piVar5[0xc];
    } while (piVar2 != (int *)0x0);
    pHStack_18 = (HWND)FUN_0043d40c(piVar5);
  }
  piVar2 = param_1;
  if (pHStack_18 != (HWND)0x0) {
    do {
      piVar5 = piVar2;
      piVar2 = (int *)piVar5[0xc];
    } while (piVar2 != (int *)0x0);
    pHStack_1c = (HWND)FUN_0043d40c(piVar5);
    if (pHStack_1c != pHStack_18) {
      piVar2 = *(int **)(*(int *)(param_4 + -0x10) + 0x30);
      if (piVar2 == (int *)0x0) {
        uVar3 = FUN_00403604(*(int **)(param_4 + -0x10),(int)FUN_00433074);
        if ((char)uVar3 == '\0') {
          iStack_20 = 0;
        }
        else {
          iStack_20 = FUN_0043d40c(*(int **)(param_4 + -0x10));
        }
      }
      else {
        do {
          piVar5 = piVar2;
          piVar2 = (int *)piVar5[0xc];
        } while (piVar2 != (int *)0x0);
        iStack_20 = FUN_0043d40c(piVar5);
      }
      cStack_c = '\0';
      uStack_14 = *(undefined4 *)(param_4 + -9);
      uStack_10 = *(undefined4 *)(param_4 + -5);
      piVar2 = &iStack_20;
      lpfn = FUN_00434548;
      dwThreadId = GetCurrentThreadId();
      EnumThreadWindows(dwThreadId,lpfn,(LPARAM)piVar2);
      if (cStack_c != '\0') {
        GetWindowRect(pHStack_18,&tStack_30);
        FUN_00403674(param_1,*(undefined4 *)(param_4 + -0x10),&RStack_40);
        uVar3 = FUN_00403604(DAT_00484b60,(int)&PTR_FUN_00431df4);
        if (((((char)uVar3 == '\0') || (*(int *)(DAT_00484b60[0xe] + 0xa0) == 0)) ||
            (pHVar1 = (HWND)FUN_0043d40c(*(int **)(DAT_00484b60[0xe] + 0xa0)), pHVar1 != pHStack_18)
            ) && (BVar4 = IntersectRect(&tStack_30,&tStack_30,&RStack_40), BVar4 != 0)) {
          uStack_5 = 0;
        }
      }
    }
  }
  return uStack_5;
}


