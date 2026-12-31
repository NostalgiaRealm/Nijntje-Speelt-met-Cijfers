
/* ==== FUN_004477a4 @ 004477a4 ==== 
 * signature: undefined __register FUN_004477a4(void)
 * body: 004477a4-00447bee;00447bf6-004480ab
 */

void FUN_004477a4(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  HBITMAP pHVar9;
  LPRECT ptVar10;
  HDC pHVar11;
  uint uVar12;
  LONG LVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *in_FS_OFFSET;
  bool bVar18;
  byte bVar19;
  int in_stack_00000004;
  undefined4 in_stack_ffffffbc;
  UINT UVar20;
  UINT UVar21;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  bVar19 = 0;
  puStack_18 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar2 = &stack0xfffffffc;
  if (*(char *)(in_stack_00000004 + -0x21) != '\0') {
    if (((*(byte *)(in_stack_00000004 + 0xc) & 1) == 0) &&
       ((*(byte *)(in_stack_00000004 + 0xc) & 0x40) == 0)) {
      puVar2 = &stack0xfffffffc;
      if (*(char *)(in_stack_00000004 + 8) != '\0') {
        FUN_0042115c(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0x14),0xff00001e);
        puVar2 = puStack_18;
      }
    }
    else {
      puStack_18 = &stack0xfffffffc;
      FUN_0042115c(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0x14),0xff00001d);
      FUN_00420990(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0xc),-0xfffff2,extraout_ECX);
      puVar2 = puStack_18;
    }
  }
  puStack_18 = puVar2;
  if ((*(char *)(in_stack_00000004 + -0x29) == '\0') ||
     ((*(char *)(in_stack_00000004 + -0x21) != '\0' &&
      (*(char *)(*(int *)(in_stack_00000004 + -0x38) + 0x38) == '\0')))) {
    FUN_00421500(*(int **)(in_stack_00000004 + -0x28),(RECT *)(in_stack_00000004 + -0x20));
  }
  if (*(int *)(in_stack_00000004 + -0x30) == 0) {
    uVar7 = FUN_00403604(*(int **)(in_stack_00000004 + -0x30),(int)&PTR_FUN_004458d0);
    if ((char)uVar7 == '\0') {
      *(undefined1 *)(in_stack_00000004 + -0x31) = 0;
    }
    else {
      *(undefined1 *)(in_stack_00000004 + -0x31) =
           *(undefined1 *)(*(int *)(in_stack_00000004 + -0x30) + 0x60);
    }
  }
  else {
    *(undefined1 *)(in_stack_00000004 + -0x31) = 0;
  }
  *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -0x18) + -1;
  iVar5 = *(int *)(in_stack_00000004 + -0x1c) + 1;
  bVar18 = iVar5 == 0;
  *(int *)(in_stack_00000004 + -0xc) = iVar5;
  FUN_004045d4(*(uint **)(*(int *)(in_stack_00000004 + -0x38) + 0x30),(uint *)&DAT_004480c4);
  if (bVar18) {
    FUN_00421500(*(int **)(in_stack_00000004 + -0x28),(RECT *)(in_stack_00000004 + -0x20));
    *(int *)(in_stack_00000004 + -0x10) = *(int *)(in_stack_00000004 + -8) + 2;
    *(undefined4 *)(in_stack_00000004 + -8) = 0;
    *(undefined1 *)(in_stack_00000004 + -0x39) = 0;
    goto LAB_00447d7b;
  }
  uVar7 = extraout_ECX_00;
  if (*(int *)(in_stack_00000004 + -0x40) == 0) {
LAB_0044793a:
    uVar4 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(in_stack_00000004 + -0x38) + 0x40);
    if (iVar5 < 0) {
LAB_00447913:
      if (*(char *)(*(int *)(in_stack_00000004 + -0x38) + 0x38) == '\0') goto LAB_0044793a;
      piVar8 = *(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c);
      if (piVar8 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar8 + 0x1c))();
        uVar7 = extraout_ECX_02;
        if (cVar3 == '\0') goto LAB_0044793a;
      }
    }
    else {
      iVar6 = FUN_00443c60(*(int **)(in_stack_00000004 + -0x40));
      uVar7 = extraout_ECX_01;
      if (iVar6 <= iVar5) goto LAB_00447913;
    }
    uVar4 = 1;
  }
  *(undefined1 *)(in_stack_00000004 + -0x41) = uVar4;
  if (*(char *)(in_stack_00000004 + -0x41) == '\0') {
    piVar8 = *(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c);
    if (piVar8 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar8 + 0x1c))();
      uVar7 = extraout_ECX_03;
      if (cVar3 == '\0') goto LAB_00447972;
    }
    if ((*(int *)(in_stack_00000004 + -0x40) == 0) || (*(char *)(in_stack_00000004 + 8) != '\0')) {
      *(undefined4 *)(in_stack_00000004 + -0x10) = *(undefined4 *)(in_stack_00000004 + -8);
      *(undefined4 *)(in_stack_00000004 + -4) = *(undefined4 *)(in_stack_00000004 + -0xc);
    }
    else {
      *(int *)(in_stack_00000004 + -0x10) =
           *(int *)(in_stack_00000004 + -8) - *(int *)(*(int *)(in_stack_00000004 + -0x40) + 0x34);
      *(int *)(in_stack_00000004 + -4) =
           *(int *)(in_stack_00000004 + -0xc) + *(int *)(*(int *)(in_stack_00000004 + -0x40) + 0x30)
      ;
    }
    *(undefined1 *)(in_stack_00000004 + -0x39) = 0;
  }
  else {
LAB_00447972:
    *(undefined1 *)(in_stack_00000004 + -0x39) = 1;
    if (*(char *)(in_stack_00000004 + -0x41) == '\0') {
      *(int *)(in_stack_00000004 + -0x10) = *(int *)(in_stack_00000004 + -8) + -0x10;
      *(int *)(in_stack_00000004 + -4) = *(int *)(in_stack_00000004 + -0xc) + 0x10;
    }
    else {
      *(int *)(in_stack_00000004 + -0x10) =
           *(int *)(in_stack_00000004 + -8) - *(int *)(*(int *)(in_stack_00000004 + -0x40) + 0x34);
      *(int *)(in_stack_00000004 + -4) =
           *(int *)(in_stack_00000004 + -0xc) + *(int *)(*(int *)(in_stack_00000004 + -0x40) + 0x30)
      ;
    }
    if (*(char *)(*(int *)(in_stack_00000004 + -0x38) + 0x38) != '\0') {
      *(int *)(in_stack_00000004 + -0x10) = *(int *)(in_stack_00000004 + -0x10) + -1;
      *(int *)(in_stack_00000004 + -4) = *(int *)(in_stack_00000004 + -4) + 1;
      uVar7 = FUN_00421154(*(int *)(*(int *)(in_stack_00000004 + -0x28) + 0x14));
      *(undefined4 *)(in_stack_00000004 + -0x48) = uVar7;
      if ((*(byte *)(in_stack_00000004 + 0xc) & 1) == 0) {
        uVar7 = FUN_00421154(*(int *)(*(int *)(in_stack_00000004 + -0x28) + 0x14));
        *(undefined4 *)(in_stack_00000004 + -0x48) = uVar7;
        uVar7 = FUN_00427ba8(0xff00000f,0xff000014);
        FUN_00421130(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0x14),uVar7);
        FUN_00421500(*(int **)(in_stack_00000004 + -0x28),(RECT *)(in_stack_00000004 + -0x10));
      }
      else {
        FUN_0042115c(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0x14),0xff00000f);
        FUN_00421500(*(int **)(in_stack_00000004 + -0x28),(RECT *)(in_stack_00000004 + -0x10));
      }
      FUN_0042115c(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0x14),
                   *(undefined4 *)(in_stack_00000004 + -0x48));
      *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -8) + -1;
      *(int *)(in_stack_00000004 + -0xc) = *(int *)(in_stack_00000004 + -0xc) + 1;
      uVar7 = extraout_ECX_04;
    }
    if (*(char *)(in_stack_00000004 + -0x41) == '\0') {
      puVar17 = (undefined4 *)(in_stack_00000004 + -0x58 + (uint)bVar19 * -8);
      puVar15 = (undefined4 *)(in_stack_00000004 + -0xc + (uint)bVar19 * -8);
      *(undefined4 *)(in_stack_00000004 + -0x5c) = *(undefined4 *)(in_stack_00000004 + -0x10);
      puVar16 = puVar17 + (uint)bVar19 * -2 + 1;
      puVar14 = puVar15 + (uint)bVar19 * -2 + 1;
      *puVar17 = *puVar15;
      *puVar16 = *puVar14;
      puVar16[(uint)bVar19 * -2 + 1] = puVar14[(uint)bVar19 * -2 + 1];
      iVar5 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c) + 0x2c))();
      if (iVar5 < *(int *)(in_stack_00000004 + -8) - *(int *)(in_stack_00000004 + -0x10)) {
        iVar5 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c) + 0x2c))();
        uVar12 = (*(int *)(in_stack_00000004 + -8) - *(int *)(in_stack_00000004 + -0x10)) - iVar5;
        iVar5 = (int)uVar12 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + (uint)((uVar12 & 1) != 0);
        }
        *(int *)(in_stack_00000004 + -8) = (*(int *)(in_stack_00000004 + -8) - iVar5) + 1;
        iVar5 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c) + 0x2c))();
        *(int *)(in_stack_00000004 + -0x10) = *(int *)(in_stack_00000004 + -8) - iVar5;
      }
      iVar5 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c) + 0x20))();
      if (iVar5 < *(int *)(in_stack_00000004 + -4) - *(int *)(in_stack_00000004 + -0xc)) {
        iVar5 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c) + 0x20))();
        uVar12 = (*(int *)(in_stack_00000004 + -4) - *(int *)(in_stack_00000004 + -0xc)) - iVar5;
        iVar5 = (int)uVar12 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + (uint)((uVar12 & 1) != 0);
        }
        *(int *)(in_stack_00000004 + -0xc) = iVar5 + *(int *)(in_stack_00000004 + -0xc) + 1;
        iVar5 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c) + 0x20))();
        *(int *)(in_stack_00000004 + -4) = iVar5 + *(int *)(in_stack_00000004 + -0xc);
      }
      FUN_0042164c(*(int **)(in_stack_00000004 + -0x28),in_stack_00000004 + -0x10,
                   *(int **)(*(int *)(in_stack_00000004 + -0x38) + 0x4c));
      puVar17 = (undefined4 *)(in_stack_00000004 + -0xc + (uint)bVar19 * -8);
      puVar15 = (undefined4 *)(in_stack_00000004 + -0x58 + (uint)bVar19 * -8);
      *(undefined4 *)(in_stack_00000004 + -0x10) = *(undefined4 *)(in_stack_00000004 + -0x5c);
      puVar16 = puVar17 + (uint)bVar19 * -2 + 1;
      puVar14 = puVar15 + (uint)bVar19 * -2 + 1;
      *puVar17 = *puVar15;
      *puVar16 = *puVar14;
      puVar16[(uint)bVar19 * -2 + 1] = puVar14[(uint)bVar19 * -2 + 1];
    }
    else {
      iVar5 = *(int *)(*(int *)(in_stack_00000004 + -0x38) + 0x40);
      if (iVar5 < 0) {
LAB_00447af3:
        piVar8 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',uVar7);
        *(int **)(in_stack_00000004 + -0x4c) = piVar8;
        uVar7 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffffd4;
        (**(code **)(**(int **)(in_stack_00000004 + -0x4c) + 0x3c))
                  (*(int **)(in_stack_00000004 + -0x4c),1);
        pHVar9 = LoadBitmapA((HINSTANCE)0x0,&DAT_00007ff8);
        FUN_004269c0(*(int *)(in_stack_00000004 + -0x4c),pHVar9);
        *(undefined4 *)(in_stack_00000004 + -0x48) =
             *(undefined4 *)(*(int *)(*(int *)(in_stack_00000004 + -0x28) + 0xc) + 0x18);
        FUN_00420990(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0xc),-0xffffee,extraout_ECX_06)
        ;
        piVar8 = *(int **)(in_stack_00000004 + -0x4c);
        iVar5 = (**(code **)(**(int **)(in_stack_00000004 + -0x4c) + 0x20))();
        uVar12 = (*(int *)(in_stack_00000004 + -4) - *(int *)(in_stack_00000004 + -0xc)) - iVar5;
        iVar5 = (int)uVar12 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + (uint)((uVar12 & 1) != 0);
        }
        iVar6 = iVar5 + *(int *)(in_stack_00000004 + -0xc) + 1;
        iVar5 = (**(code **)(**(int **)(in_stack_00000004 + -0x4c) + 0x2c))();
        uVar12 = (*(int *)(in_stack_00000004 + -8) - *(int *)(in_stack_00000004 + -0x10)) - iVar5;
        iVar5 = (int)uVar12 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + (uint)((uVar12 & 1) != 0);
        }
        FUN_00421454(*(int **)(in_stack_00000004 + -0x28),
                     iVar5 + *(int *)(in_stack_00000004 + -0x10) + 1,iVar6,piVar8);
        FUN_00420990(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0xc),
                     *(int *)(in_stack_00000004 + -0x48),extraout_ECX_07);
        *in_FS_OFFSET = uVar7;
        FUN_00403478(*(int **)(in_stack_00000004 + -0x4c));
        return;
      }
      iVar6 = FUN_00443c60(*(int **)(in_stack_00000004 + -0x40));
      uVar7 = extraout_ECX_05;
      if (iVar6 <= iVar5) goto LAB_00447af3;
      FUN_00443f50(*(int **)(in_stack_00000004 + -0x40),*(undefined4 *)(in_stack_00000004 + -0x28),
                   *(undefined4 *)(in_stack_00000004 + -0x10),
                   *(undefined1 *)(*(int *)(in_stack_00000004 + -0x38) + 0x39),
                   *(undefined4 *)(*(int *)(in_stack_00000004 + -0x38) + 0x40),
                   *(undefined4 *)(in_stack_00000004 + -0xc));
    }
    if (*(char *)(*(int *)(in_stack_00000004 + -0x38) + 0x38) != '\0') {
      *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -8) + -1;
      *(int *)(in_stack_00000004 + -4) = *(int *)(in_stack_00000004 + -4) + -1;
    }
  }
LAB_00447d7b:
  *(int *)(in_stack_00000004 + -0x10) = *(int *)(in_stack_00000004 + -0x10) + -1;
  *(int *)(in_stack_00000004 + -0xc) = *(int *)(in_stack_00000004 + -0xc) + -1;
  *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -8) + 2;
  *(int *)(in_stack_00000004 + -4) = *(int *)(in_stack_00000004 + -4) + 2;
  if ((*(char *)(*(int *)(in_stack_00000004 + -0x38) + 0x38) != '\0') ||
     (((*(char *)(in_stack_00000004 + -0x29) != '\0' &&
       (*(char *)(in_stack_00000004 + -0x39) != '\0')) &&
      (*(char *)(in_stack_00000004 + -0x21) == '\0')))) {
    UVar21 = 0xf;
    UVar20 = *(UINT *)(&DAT_00482cf8 +
                      (uint)*(byte *)(*(int *)(in_stack_00000004 + -0x38) + 0x38) * 4);
    ptVar10 = (LPRECT)(in_stack_00000004 + -0x10);
    pHVar11 = (HDC)FUN_00421924(*(int **)(in_stack_00000004 + -0x28));
    DrawEdge(pHVar11,ptVar10,UVar20,UVar21);
  }
  if (*(char *)(in_stack_00000004 + -0x29) != '\0') {
    if (*(char *)(in_stack_00000004 + -0x39) != '\0') {
      *(int *)(in_stack_00000004 + -0x18) = *(int *)(in_stack_00000004 + -0x10) + -1;
    }
    if ((*(char *)(in_stack_00000004 + -0x5d) == '\0') || (*(char *)(in_stack_00000004 + 8) == '\0')
       ) {
      FUN_0042115c(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0x14),0xff00000d);
    }
    FUN_00421500(*(int **)(in_stack_00000004 + -0x28),(RECT *)(in_stack_00000004 + -0x20));
  }
  if (((*(char *)(in_stack_00000004 + 8) != '\0') && (*(char *)(in_stack_00000004 + -0x5d) != '\0'))
     && (*(char *)(in_stack_00000004 + -0x21) == '\0')) {
    if (*(char *)(in_stack_00000004 + -0x29) == '\0') {
      if ((*(byte *)(in_stack_00000004 + 0xc) & 0x40) != 0) {
        UVar21 = 0xf;
        UVar20 = 4;
        ptVar10 = (LPRECT)(in_stack_00000004 + -0x20);
        pHVar11 = (HDC)FUN_00421924(*(int **)(in_stack_00000004 + -0x28));
        DrawEdge(pHVar11,ptVar10,UVar20,UVar21);
      }
    }
    else {
      UVar21 = 0xf;
      UVar20 = 2;
      ptVar10 = (LPRECT)(in_stack_00000004 + -0x20);
      pHVar11 = (HDC)FUN_00421924(*(int **)(in_stack_00000004 + -0x28));
      DrawEdge(pHVar11,ptVar10,UVar20,UVar21);
    }
    if (*(char *)(in_stack_00000004 + -0x29) == '\0') {
      OffsetRect((LPRECT)(in_stack_00000004 + -0x20),0,-1);
    }
  }
  if ((*(char *)(in_stack_00000004 + -0x29) == '\0') ||
     (*(char *)(in_stack_00000004 + -0x39) == '\0')) {
    *(int *)(in_stack_00000004 + -0x18) = *(int *)(in_stack_00000004 + -0x10) + -1;
  }
  *(int *)(in_stack_00000004 + -0x20) = *(int *)(in_stack_00000004 + -0x20) + 2;
  *(int *)(in_stack_00000004 + -0x18) = *(int *)(in_stack_00000004 + -0x18) + -1;
  *(uint *)(in_stack_00000004 + -100) =
       (uint)(*(ushort *)(&DAT_00482cf0 + (uint)*(byte *)(in_stack_00000004 + -0x31) * 2) | 0x60);
  if ((*(char *)(in_stack_00000004 + -0x65) != '\0') &&
     ((*(byte *)(in_stack_00000004 + 0xd) & 1) != 0)) {
    *(uint *)(in_stack_00000004 + -100) = *(uint *)(in_stack_00000004 + -100) | 0x100000;
  }
  puVar17 = (undefined4 *)(in_stack_00000004 + -0x58 + (uint)bVar19 * -8);
  puVar15 = (undefined4 *)(in_stack_00000004 + -0x1c + (uint)bVar19 * -8);
  *(undefined4 *)(in_stack_00000004 + -0x5c) = *(undefined4 *)(in_stack_00000004 + -0x20);
  puVar16 = puVar17 + (uint)bVar19 * -2 + 1;
  puVar14 = puVar15 + (uint)bVar19 * -2 + 1;
  *puVar17 = *puVar15;
  *puVar16 = *puVar14;
  puVar16[(uint)bVar19 * -2 + 1] = puVar14[(uint)bVar19 * -2 + 1];
  if ((*(byte *)(in_stack_00000004 + 0xc) & 0x20) != 0) {
    FUN_00420c5c(*(int **)(*(int *)(in_stack_00000004 + -0x28) + 0xc),1);
  }
  FUN_00446c4c(*(int *)(in_stack_00000004 + -0x38),*(int **)(in_stack_00000004 + -0x28),
               *(int *)(*(int *)(in_stack_00000004 + -0x38) + 0x30),
               *(uint *)(in_stack_00000004 + -100) | 0x500,*(char *)(in_stack_00000004 + -0x29),
               (LPRECT)(in_stack_00000004 + -0x20));
  *(undefined4 *)(in_stack_00000004 + -0x20) = *(undefined4 *)(in_stack_00000004 + -0x5c);
  *(undefined4 *)(in_stack_00000004 + -0x18) = *(undefined4 *)(in_stack_00000004 + -0x54);
  uVar12 = (*(int *)(in_stack_00000004 + -0x50) - *(int *)(in_stack_00000004 + -0x58)) -
           (*(int *)(in_stack_00000004 + -0x14) - *(int *)(in_stack_00000004 + -0x1c));
  iVar5 = (int)uVar12 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar12 & 1) != 0);
  }
  OffsetRect((LPRECT)(in_stack_00000004 + -0x20),0,iVar5);
  if (((*(char *)(in_stack_00000004 + 8) != '\0') && (*(char *)(in_stack_00000004 + -0x29) != '\0'))
     && (*(char *)(in_stack_00000004 + -0x5d) != '\0')) {
    OffsetRect((LPRECT)(in_stack_00000004 + -0x20),1,0);
  }
  FUN_00446c4c(*(int *)(in_stack_00000004 + -0x38),*(int **)(in_stack_00000004 + -0x28),
               *(int *)(*(int *)(in_stack_00000004 + -0x38) + 0x30),
               *(uint *)(in_stack_00000004 + -100),*(char *)(in_stack_00000004 + -0x29),
               (LPRECT)(in_stack_00000004 + -0x20));
  uVar1 = *(ushort *)(*(int *)(in_stack_00000004 + -0x38) + 0x60);
  if ((uVar1 != 0) && (*(char *)(in_stack_00000004 + 8) == '\0')) {
    FUN_00445d10(uVar1,(int *)&local_8);
    *(undefined4 *)(in_stack_00000004 + -0x20) = 10;
    LVar13 = FUN_00421784(*(int **)(in_stack_00000004 + -0x28),local_8);
    *(LONG *)(in_stack_00000004 + -0x18) = LVar13 + *(int *)(in_stack_00000004 + -0x20);
    in_stack_ffffffbc = 2;
    FUN_00446c4c(*(int *)(in_stack_00000004 + -0x38),*(int **)(in_stack_00000004 + -0x28),
                 (int)local_8,2,*(char *)(in_stack_00000004 + -0x29),
                 (LPRECT)(in_stack_00000004 + -0x20));
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  FUN_004041c8((int *)&local_8);
  return;
}


