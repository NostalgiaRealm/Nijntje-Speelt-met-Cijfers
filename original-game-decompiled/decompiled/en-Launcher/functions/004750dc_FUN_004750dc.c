
/* ==== FUN_004750dc @ 004750dc ==== 
 * signature: undefined __register FUN_004750dc(char * param_1, undefined4 param_2)
 * body: 004750dc-0047520a;00475212-00475226;00475267-00475358;00475360-004753ce
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_004750dc(char *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  DWORD DVar8;
  int iVar9;
  UINT UVar10;
  HRESULT HVar11;
  BOOL BVar12;
  undefined4 unaff_EBX;
  undefined4 uVar13;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar7 = in((short)param_2);
  *(undefined4 *)(in_stack_00000000 + -0x130) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + -300) = 0;
  *(undefined4 *)(unaff_EBP + -0x128) = 0;
  *(undefined4 *)(unaff_EBP + -0x124) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(undefined1 *)(unaff_EBP + -1) = uVar7;
  *(int *)(in_stack_00000000 + -0x134) = unaff_EBP;
  *(code **)(in_stack_00000000 + -0x138) = thunk_FUN_00403bcc;
  *(undefined4 *)(in_stack_00000000 + -0x13c) = *in_FS_OFFSET;
  *in_FS_OFFSET = in_stack_00000000 + -0x13c;
  if ((*(byte *)(unaff_EBP + -1) < 2) || (*(byte *)(unaff_EBP + -1) == 0xe)) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
    cVar1 = *(char *)(unaff_EBP + -1);
    if (cVar1 == '\0') {
      *(undefined4 *)(in_stack_00000000 + -0x140) = 0;
      *(undefined4 *)(in_stack_00000000 + -0x144) = 0;
      *(undefined4 *)(in_stack_00000000 + -0x148) = 0x475141;
      UVar10 = GetWindowsDirectoryA
                         (*(LPSTR *)(in_stack_00000000 + -0x144),
                          *(UINT *)(in_stack_00000000 + -0x140));
      *(UINT *)(unaff_EBP + -0x18) = UVar10;
    }
    else if (cVar1 == '\x01') {
      *(undefined4 *)(in_stack_00000000 + -0x140) = 0;
      *(undefined4 *)(in_stack_00000000 + -0x144) = 0;
      *(undefined4 *)(in_stack_00000000 + -0x148) = 0x47514f;
      UVar10 = GetSystemDirectoryA(*(LPSTR *)(in_stack_00000000 + -0x144),
                                   *(UINT *)(in_stack_00000000 + -0x140));
      *(UINT *)(unaff_EBP + -0x18) = UVar10;
    }
    else if (cVar1 == '\x0e') {
      *(undefined4 *)(in_stack_00000000 + -0x140) = 0;
      *(undefined4 *)(in_stack_00000000 + -0x144) = 0;
      *(undefined4 *)(in_stack_00000000 + -0x148) = 0x47515d;
      DVar8 = GetTempPathA(*(DWORD *)(in_stack_00000000 + -0x144),
                           *(LPSTR *)(in_stack_00000000 + -0x140));
      *(DWORD *)(unaff_EBP + -0x18) = DVar8;
    }
    iVar9 = *(int *)(unaff_EBP + -0x18);
    *(undefined4 *)(in_stack_00000000 + -0x140) = 0x475168;
    iVar9 = FUN_004026dc(iVar9);
    *(int *)(unaff_EBP + -0x14) = iVar9;
    *(int *)(in_stack_00000000 + -0x140) = unaff_EBP;
    *(code **)(in_stack_00000000 + -0x144) = thunk_FUN_00403bcc;
    *(undefined4 *)(in_stack_00000000 + -0x148) = *in_FS_OFFSET;
    *in_FS_OFFSET = in_stack_00000000 + -0x148;
    cVar1 = *(char *)(unaff_EBP + -1);
    if (cVar1 == '\0') {
      *(undefined4 *)(in_stack_00000000 + -0x14c) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(in_stack_00000000 + -0x150) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(in_stack_00000000 + -0x154) = 0x475195;
      UVar10 = GetWindowsDirectoryA
                         (*(LPSTR *)(in_stack_00000000 + -0x150),
                          *(UINT *)(in_stack_00000000 + -0x14c));
    }
    else if (cVar1 == '\x01') {
      *(undefined4 *)(in_stack_00000000 + -0x14c) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(in_stack_00000000 + -0x150) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(in_stack_00000000 + -0x154) = 0x4751a4;
      UVar10 = GetSystemDirectoryA(*(LPSTR *)(in_stack_00000000 + -0x150),
                                   *(UINT *)(in_stack_00000000 + -0x14c));
    }
    else if (cVar1 == '\x0e') {
      *(undefined4 *)(in_stack_00000000 + -0x14c) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(in_stack_00000000 + -0x150) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(in_stack_00000000 + -0x154) = 0x4751b3;
      UVar10 = GetTempPathA(*(DWORD *)(in_stack_00000000 + -0x150),
                            *(LPSTR *)(in_stack_00000000 + -0x14c));
    }
    else {
      UVar10 = 0;
    }
    if (UVar10 == 0) {
      piVar2 = *(int **)(unaff_EBP + -8);
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x4751c3;
      FUN_004041c8(piVar2);
    }
    else {
      iVar9 = *(int *)(unaff_EBP + -0x18);
      piVar2 = *(int **)(unaff_EBP + -8);
      puVar3 = *(undefined4 **)(unaff_EBP + -0x14);
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x4751d4;
      FUN_004042b8(piVar2,puVar3,iVar9 - 1);
      puVar3 = (undefined4 *)**(undefined4 **)(unaff_EBP + -8);
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x4751e4;
      FUN_00475044(puVar3,(int *)(unaff_EBP + -0x124));
      puVar3 = *(undefined4 **)(unaff_EBP + -0x124);
      piVar2 = *(int **)(unaff_EBP + -8);
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x4751f2;
      FUN_0040421c(piVar2,puVar3);
    }
    *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0x148);
    *(undefined4 *)(in_stack_00000000 + -0x140) = 0x4753a9;
    iVar9 = *(int *)(unaff_EBP + -0x14);
    *(undefined4 *)(in_stack_00000000 + -0x144) = 0x47520a;
    FUN_004026fc(iVar9);
    return;
  }
  switch(*(undefined1 *)(unaff_EBP + -1)) {
  default:
    piVar2 = *(int **)(unaff_EBP + -8);
    *(undefined4 *)(in_stack_00000000 + -0x140) = 0x4752c7;
    FUN_004041c8(piVar2);
    goto LAB_004753a9;
  case 2:
    uVar13 = 0x25;
    break;
  case 3:
    uVar13 = 0;
    break;
  case 4:
    uVar13 = 0x14;
    break;
  case 5:
    uVar13 = 0x13;
    break;
  case 6:
    uVar13 = 5;
    break;
  case 7:
    uVar13 = 2;
    break;
  case 8:
    uVar13 = 0x17;
    break;
  case 9:
    uVar13 = 8;
    break;
  case 10:
    uVar13 = 9;
    break;
  case 0xb:
    uVar13 = 0xb;
    break;
  case 0xc:
    uVar13 = 7;
    break;
  case 0xd:
    uVar13 = 0x15;
    break;
  case 0xf:
    uVar13 = 0x26;
  }
  *(int *)(in_stack_00000000 + -0x140) = unaff_EBP + -0x10;
  *(undefined4 *)(in_stack_00000000 + -0x144) = 0x4752d5;
  SHGetMalloc(*(IMalloc ***)(in_stack_00000000 + -0x140));
  *(int *)(in_stack_00000000 + -0x140) = unaff_EBP + -0xc;
  *(undefined4 *)(in_stack_00000000 + -0x144) = uVar13;
  *(undefined4 *)(in_stack_00000000 + -0x148) = *(undefined4 *)(*(int *)PTR_DAT_00483a70 + 0x30);
  *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x4752ea;
  HVar11 = SHGetSpecialFolderLocation
                     (*(HWND *)(in_stack_00000000 + -0x148),*(int *)(in_stack_00000000 + -0x144),
                      *(LPITEMIDLIST **)(in_stack_00000000 + -0x140));
  if (HVar11 == 0) {
    *(int *)(in_stack_00000000 + -0x140) = unaff_EBP;
    *(code **)(in_stack_00000000 + -0x144) = thunk_FUN_00403bcc;
    *(undefined4 *)(in_stack_00000000 + -0x148) = *in_FS_OFFSET;
    *in_FS_OFFSET = in_stack_00000000 + -0x148;
    *(int *)(in_stack_00000000 + -0x14c) = unaff_EBP + -0x11d;
    *(undefined4 *)(in_stack_00000000 + -0x150) = *(undefined4 *)(unaff_EBP + -0xc);
    *(undefined4 *)(in_stack_00000000 + -0x154) = 0x47530c;
    BVar12 = SHGetPathFromIDListA
                       (*(LPCITEMIDLIST *)(in_stack_00000000 + -0x150),
                        *(LPSTR *)(in_stack_00000000 + -0x14c));
    if (BVar12 == 0) {
      piVar2 = *(int **)(unaff_EBP + -8);
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x47533e;
      FUN_004041c8(piVar2);
    }
    else {
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x475326;
      FUN_00404438((int *)(unaff_EBP + -0x128),(char *)(unaff_EBP + -0x11d),0x105);
      puVar3 = *(undefined4 **)(unaff_EBP + -0x128);
      piVar2 = *(int **)(unaff_EBP + -8);
      *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x475334;
      FUN_00475044(puVar3,piVar2);
    }
    uVar13 = *(undefined4 *)(in_stack_00000000 + -0x148);
    uVar6 = *(undefined4 *)(in_stack_00000000 + -0x140);
    *in_FS_OFFSET = uVar13;
    *(undefined4 *)(in_stack_00000000 + -0x140) = 0x475368;
    *(undefined4 *)(in_stack_00000000 + -0x144) = *(undefined4 *)(unaff_EBP + -0xc);
    piVar2 = *(int **)(unaff_EBP + -0x10);
    *(int **)(in_stack_00000000 + -0x148) = piVar2;
    iVar9 = *piVar2;
    pcVar4 = *(code **)(iVar9 + 0x14);
    *(undefined4 *)(in_stack_00000000 + -0x14c) = 0x475358;
    (*pcVar4)(iVar9,uVar13,uVar6);
    return;
  }
  piVar2 = *(int **)(unaff_EBP + -8);
  *(undefined4 *)(in_stack_00000000 + -0x140) = 0x475368;
  FUN_004041c8(piVar2);
  if ((**(int **)(unaff_EBP + -8) == 0) && (*(char *)(unaff_EBP + -1) == '\x0f')) {
    *(undefined4 *)(in_stack_00000000 + -0x140) = 0x475383;
    FUN_004750dc((char *)0x0,unaff_EBP + -300);
    pcVar5 = *(char **)(unaff_EBP + -300);
    piVar2 = *(int **)(unaff_EBP + -8);
    *(undefined4 *)(in_stack_00000000 + -0x140) = 0x475391;
    FUN_00408e04(pcVar5,piVar2);
    if (**(int **)(unaff_EBP + -8) != 0) {
      piVar2 = *(int **)(unaff_EBP + -8);
      *(undefined4 *)(in_stack_00000000 + -0x140) = 0x4753a6;
      FUN_00404490(piVar2,(undefined4 *)"\\Program Files\\");
    }
  }
LAB_004753a9:
  *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0x13c);
  *(code **)(in_stack_00000000 + -0x134) = FUN_004753d6;
  *(undefined4 *)(in_stack_00000000 + -0x138) = 0x4753c6;
  FUN_004041ec((int *)(unaff_EBP + -300),3);
  *(undefined4 *)(in_stack_00000000 + -0x138) = 0x4753ce;
  FUN_00405c18((int *)(unaff_EBP + -0x10));
  return;
}


