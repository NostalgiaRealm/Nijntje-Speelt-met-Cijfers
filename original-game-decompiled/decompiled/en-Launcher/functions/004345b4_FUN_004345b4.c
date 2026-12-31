
/* ==== FUN_004345b4 @ 004345b4 ==== 
 * signature: undefined1 __register FUN_004345b4(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004345b4-0043474b
 */

undefined1 FUN_004345b4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND pHVar1;
  int *piVar2;
  DWORD dwThreadId;
  undefined4 uVar3;
  BOOL BVar4;
  DWORD extraout_ECX;
  int *piVar5;
  code *lpfn;
  RECT local_40;
  tagRECT local_30;
  int local_20;
  HWND local_1c;
  HWND local_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_18 = FUN_00434a04((POINT *)(param_4 + -9));
  pHVar1 = GetWindow(local_18,4);
  if (pHVar1 != *(HWND *)(*(int *)PTR_DAT_00483a70 + 0x30)) {
    piVar2 = FUN_00433b20(local_18,*(int *)PTR_DAT_00483a70,extraout_ECX);
    if (piVar2 == (int *)0x0) {
      return local_5;
    }
    do {
      piVar5 = piVar2;
      piVar2 = (int *)piVar5[0xc];
    } while (piVar2 != (int *)0x0);
    local_18 = (HWND)FUN_0043d40c(piVar5);
  }
  piVar2 = param_1;
  if (local_18 != (HWND)0x0) {
    do {
      piVar5 = piVar2;
      piVar2 = (int *)piVar5[0xc];
    } while (piVar2 != (int *)0x0);
    local_1c = (HWND)FUN_0043d40c(piVar5);
    if (local_1c != local_18) {
      piVar2 = *(int **)(*(int *)(param_4 + -0x10) + 0x30);
      if (piVar2 == (int *)0x0) {
        uVar3 = FUN_00403604(*(int **)(param_4 + -0x10),(int)FUN_00433074);
        if ((char)uVar3 == '\0') {
          local_20 = 0;
        }
        else {
          local_20 = FUN_0043d40c(*(int **)(param_4 + -0x10));
        }
      }
      else {
        do {
          piVar5 = piVar2;
          piVar2 = (int *)piVar5[0xc];
        } while (piVar2 != (int *)0x0);
        local_20 = FUN_0043d40c(piVar5);
      }
      local_c = '\0';
      local_14 = *(undefined4 *)(param_4 + -9);
      local_10 = *(undefined4 *)(param_4 + -5);
      piVar2 = &local_20;
      lpfn = FUN_00434548;
      dwThreadId = GetCurrentThreadId();
      EnumThreadWindows(dwThreadId,lpfn,(LPARAM)piVar2);
      if (local_c != '\0') {
        GetWindowRect(local_18,&local_30);
        FUN_00403674(param_1,*(undefined4 *)(param_4 + -0x10),&local_40);
        uVar3 = FUN_00403604(DAT_00484b60,(int)&PTR_FUN_00431df4);
        if (((((char)uVar3 == '\0') || (*(int *)(DAT_00484b60[0xe] + 0xa0) == 0)) ||
            (pHVar1 = (HWND)FUN_0043d40c(*(int **)(DAT_00484b60[0xe] + 0xa0)), pHVar1 != local_18))
           && (BVar4 = IntersectRect(&local_30,&local_30,&local_40), BVar4 != 0)) {
          local_5 = 0;
        }
      }
    }
  }
  return local_5;
}


