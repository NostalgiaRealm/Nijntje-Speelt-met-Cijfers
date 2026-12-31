
/* ==== FUN_004525b7 @ 004525b7 ==== 
 * signature: undefined __register FUN_004525b7(void)
 * body: 004525b7-00452917
 */

void FUN_004525b7(void)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  WPARAM WVar7;
  HWND pHVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar9;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  UINT Msg;
  LPARAM lParam;
  
  if ((*(char *)(*(int *)(unaff_EBP + -4) + 0x230) == '\x04') ||
     ((*(char *)(*(int *)(unaff_EBP + -4) + 0x230) == '\x06' &&
      (*(char *)(*(int *)(unaff_EBP + -4) + 0x22f) == '\x01')))) {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x22f) == '\x01') {
      iVar3 = FUN_00436644(*(int **)(DAT_00484be0 + 0x44));
      uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
      iVar3 = (int)uVar9 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
      }
      iVar4 = FUN_00436688(*(int **)(DAT_00484be0 + 0x44));
      uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x4c);
      iVar4 = (int)uVar9 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
      }
    }
    else {
      iVar3 = FUN_00453d80();
      uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
      iVar3 = (int)uVar9 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
      }
      iVar4 = FUN_00453d74();
      uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x4c);
      iVar4 = (int)uVar9 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
      }
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x84))
              (*(int **)(unaff_EBP + -4),iVar3,iVar4,
               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c),
               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48));
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x57) != '\0') {
      FUN_00450944(*(int **)(unaff_EBP + -4));
    }
  }
  else {
    cVar2 = *(char *)(*(int *)(unaff_EBP + -4) + 0x230);
    if ((byte)(cVar2 - 6U) < 2) {
      iVar3 = *(int *)(DAT_00484be0 + 0x44);
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x230) == '\a') {
        uVar5 = FUN_00403604(*(int **)(*(int *)(unaff_EBP + -4) + 4),(int)&PTR_FUN_0044bc7c);
        if ((char)uVar5 != '\0') {
          iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
        }
      }
      if (iVar3 == 0) {
        iVar3 = FUN_00453d80();
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
        iVar3 = FUN_00453d74();
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x4c);
        iVar6 = (int)uVar9 >> 1;
        if (iVar6 < 0) {
          iVar6 = iVar6 + (uint)((uVar9 & 1) != 0);
        }
      }
      else {
        uVar9 = *(int *)(iVar3 + 0x48) - *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
        iVar4 = iVar4 + *(int *)(iVar3 + 0x40);
        uVar9 = *(int *)(iVar3 + 0x4c) - *(int *)(*(int *)(unaff_EBP + -4) + 0x4c);
        iVar6 = (int)uVar9 >> 1;
        if (iVar6 < 0) {
          iVar6 = iVar6 + (uint)((uVar9 & 1) != 0);
        }
        iVar6 = iVar6 + *(int *)(iVar3 + 0x44);
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      (**(code **)(**(int **)(unaff_EBP + -4) + 0x84))
                (*(int **)(unaff_EBP + -4),iVar4,iVar6,
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c),
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48));
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x57) != '\0') {
        FUN_00450944(*(int **)(unaff_EBP + -4));
      }
    }
    else if (cVar2 == '\x05') {
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x22f) == '\x01') {
        iVar3 = FUN_00436644(*(int **)(DAT_00484be0 + 0x44));
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
        iVar3 = (int)uVar9 >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
        }
        iVar4 = FUN_00436688(*(int **)(DAT_00484be0 + 0x44));
        uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x4c);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
      }
      else {
        iVar3 = FUN_00453db0();
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x48);
        iVar3 = (int)uVar9 >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
        }
        iVar4 = FUN_00453da4();
        uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x4c);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      (**(code **)(**(int **)(unaff_EBP + -4) + 0x84))
                (*(int **)(unaff_EBP + -4),iVar3,iVar4,
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x4c),
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48));
    }
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x230) = 0;
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x22f) == '\x01') {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x22b) == '\x02') {
      lParam = 0;
      WVar7 = FUN_0043d40c(*(int **)(unaff_EBP + -4));
      SendMessageA(*(HWND *)(*(int *)(DAT_00484be0 + 0x44) + 0x254),0x223,WVar7,lParam);
      iVar3 = 3;
      pHVar8 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar8,iVar3);
    }
    else {
      iVar3 = *(int *)(&DAT_00482d94 + (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x22b) * 4);
      pHVar8 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar8,iVar3);
      uVar9 = *(uint *)(*(int *)(unaff_EBP + -4) + 0x48) |
              *(int *)(*(int *)(unaff_EBP + -4) + 0x4c) << 0x10;
      WVar7 = 0;
      Msg = 5;
      pHVar8 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
      CallWindowProcA(DefMDIChildProcA,pHVar8,Msg,WVar7,uVar9);
      FUN_00436e90(*(int **)(unaff_EBP + -4),extraout_EDX,extraout_ECX);
    }
    SendMessageA(*(HWND *)(*(int *)(DAT_00484be0 + 0x44) + 0x254),0x234,0,0);
  }
  else {
    iVar3 = *(int *)(&DAT_00482d94 + (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x22b) * 4);
    pHVar8 = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
    ShowWindow(pHVar8,iVar3);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2f4);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


