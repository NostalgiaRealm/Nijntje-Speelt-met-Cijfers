
/* ==== FUN_00452953 @ 00452953 ==== 
 * signature: undefined __register FUN_00452953(void)
 * body: 00452953-00452a34
 */

void FUN_00452953(void)

{
  byte *pbVar1;
  HWND pHVar2;
  BOOL BVar3;
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  UINT UVar9;
  
  if (*(int *)(DAT_00484be4 + 0x6c) == *(int *)(unaff_EBP + -4)) {
    FUN_00451694(*(int *)(unaff_EBP + -4),'\0');
  }
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x22f) == '\x01') {
    FUN_0043a964(*(int **)(unaff_EBP + -4));
  }
  else if ((*(byte *)(*(int *)(unaff_EBP + -4) + 0x2f4) & 8) == 0) {
    hWnd = (HWND)0x0;
    pHVar2 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
    pHVar4 = GetActiveWindow();
    if (pHVar2 == pHVar4) {
      pHVar2 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
      BVar3 = IsIconic(pHVar2);
      if (BVar3 == 0) {
        iVar5 = FUN_0043d40c(*(int **)(unaff_EBP + -4));
        hWnd = (HWND)FUN_0044d2f8(iVar5);
      }
    }
    if (hWnd == (HWND)0x0) {
      iVar5 = 0;
      pHVar2 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar2,iVar5);
    }
    else {
      UVar9 = 0x97;
      iVar8 = 0;
      iVar7 = 0;
      iVar6 = 0;
      iVar5 = 0;
      pHVar4 = (HWND)0x0;
      pHVar2 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
      SetWindowPos(pHVar2,pHVar4,iVar5,iVar6,iVar7,iVar8,UVar9);
      SetActiveWindow(hWnd);
    }
  }
  else {
    UVar9 = 0x97;
    iVar8 = 0;
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 0;
    pHVar4 = (HWND)0x0;
    pHVar2 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
    SetWindowPos(pHVar2,pHVar4,iVar5,iVar6,iVar7,iVar8,UVar9);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2f4);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


