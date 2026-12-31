
/* ==== FUN_0042b4f0 @ 0042b4f0 ==== 
 * signature: undefined __register FUN_0042b4f0(uint * param_1, byte param_2, ushort param_3)
 * body: 0042b4f0-0042ba5f
 */

void FUN_0042b4f0(uint *param_1,byte param_2,ushort param_3)

{
  LONG nNumerator;
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  LPCSTR pCVar6;
  int *piVar7;
  HDC pHVar8;
  int iVar9;
  HICON pHVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar11;
  LONG LVar12;
  undefined **ppuVar13;
  int *in_FS_OFFSET;
  bool bVar14;
  tagRECT *ptVar15;
  int iVar16;
  code *pcStack_8c;
  code *pcStack_88;
  undefined1 *puStack_84;
  uint *local_74;
  uint *local_70;
  uint *local_6c;
  undefined *local_68;
  tagRECT local_64;
  int *local_54;
  undefined **local_50;
  int *local_4c;
  int *local_48;
  byte local_42;
  byte local_41;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  tagSIZE local_18;
  int *local_10;
  ushort local_b;
  byte local_9;
  uint *local_8;
  
  puStack_84 = &stack0xfffffffc;
  local_74 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_6c = (uint *)0x0;
  local_68 = (undefined *)0x0;
  pcStack_88 = thunk_FUN_00403bcc;
  pcStack_8c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_8c;
  local_b = param_3;
  local_9 = param_2;
  local_8 = param_1;
  local_10 = FUN_0042b018((int *)&PTR_FUN_0042aeec,'\x01',*(int **)PTR_DAT_00483a70);
  (**(code **)(*local_10 + 0x70))(local_10,*(undefined1 *)(*(int *)PTR_DAT_00483a70 + 0x34));
  FUN_0045018c((int)local_10,'\x03');
  iVar3 = FUN_00450444((int)local_10);
  FUN_00421844(iVar3);
  *(undefined1 *)((int)local_10 + 0x22d) = 1;
  local_10[0x77] = (int)local_10;
  local_10[0x76] = (int)FUN_0042b0a8;
  piVar4 = (int *)FUN_00450444((int)local_10);
  FUN_0042ae4c(piVar4,&local_18);
  LVar12 = local_18.cx;
  local_1c = MulDiv(8,local_18.cx,4);
  nNumerator = local_18.cy;
  local_20 = MulDiv(8,local_18.cy,8);
  local_24 = MulDiv(10,LVar12,4);
  local_28 = MulDiv(10,nNumerator,8);
  local_2c = MulDiv(0x32,LVar12,4);
  uVar11 = 0;
  piVar4 = &DAT_00484a78;
  local_50 = &PTR_PTR_00482824;
  do {
    bVar14 = (byte)uVar11 < 0xf;
    if ((byte)uVar11 < 0x10) {
      bVar14 = (*(byte *)((int)&local_b + ((int)(uVar11 & 0x7f) >> 3)) >> (uVar11 & 7) & 1) != 0;
    }
    if (bVar14) {
      if (*piVar4 == 0) {
        FUN_004165dc(0,0,0,&local_64.left,0);
        uVar5 = FUN_00438f44((int)local_10);
        uVar5 = uVar5 | 0x420;
        ptVar15 = &local_64;
        iVar3 = -1;
        FUN_004060dc((undefined4 *)*local_50,(int *)&local_68);
        pCVar6 = FUN_00404688(local_68);
        piVar7 = (int *)FUN_00450444((int)local_10);
        pHVar8 = (HDC)FUN_00421924(piVar7);
        DrawTextA(pHVar8,pCVar6,iVar3,ptVar15,uVar5);
        *piVar4 = (local_64.right - local_64.left) + 8;
      }
      if (local_2c < *piVar4) {
        local_2c = *piVar4;
      }
    }
    uVar11 = uVar11 + 1;
    local_50 = local_50 + 1;
    piVar4 = piVar4 + 1;
  } while ((char)uVar11 != '\v');
  local_30 = MulDiv(0xe,local_18.cy,8);
  local_34 = MulDiv(4,local_18.cx,4);
  iVar16 = 0;
  uVar11 = FUN_00453d80();
  iVar3 = (int)uVar11 >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((uVar11 & 1) != 0);
  }
  SetRect(&local_64,0,0,iVar3,iVar16);
  uVar11 = FUN_00438f44((int)local_10);
  uVar11 = uVar11 | 0x450;
  ptVar15 = &local_64;
  iVar3 = FUN_00404488((int)local_8);
  iVar3 = iVar3 + 1;
  pCVar6 = FUN_00404688((undefined *)local_8);
  piVar4 = (int *)FUN_00450444((int)local_10);
  pHVar8 = (HDC)FUN_00421924(piVar4);
  DrawTextA(pHVar8,pCVar6,iVar3,ptVar15,uVar11);
  pCVar6 = *(LPCSTR *)(&DAT_004827e4 + (uint)local_9 * 4);
  local_38 = local_64.bottom;
  LVar12 = local_64.right;
  if ((pCVar6 != (LPCSTR)0x0) && (LVar12 = local_64.right + local_24 + 0x20, local_64.bottom < 0x20)
     ) {
    local_38 = 0x20;
  }
  iVar3 = 0;
  uVar11 = 0;
  do {
    bVar14 = (byte)uVar11 < 0xf;
    if ((byte)uVar11 < 0x10) {
      bVar14 = (*(byte *)((int)&local_b + ((int)(uVar11 & 0x7f) >> 3)) >> (uVar11 & 7) & 1) != 0;
    }
    if (bVar14) {
      iVar3 = iVar3 + 1;
    }
    uVar11 = uVar11 + 1;
  } while ((char)uVar11 != '\v');
  iVar16 = 0;
  if (iVar3 != 0) {
    iVar16 = local_2c * iVar3 + (iVar3 + -1) * local_34;
  }
  iVar3 = FUN_00427db8(LVar12,iVar16);
  FUN_0044f7ac(local_10,iVar3 + local_1c * 2);
  FUN_0044f7dc(local_10,local_38 + local_30 + local_28 + local_20 * 2);
  uVar11 = FUN_00453d80();
  iVar3 = (int)uVar11 >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((uVar11 & 1) != 0);
  }
  iVar9 = local_10[0x12] >> 1;
  if (iVar9 < 0) {
    iVar9 = iVar9 + (uint)((local_10[0x12] & 1U) != 0);
  }
  FUN_004363b0(local_10,iVar3 - iVar9);
  uVar11 = FUN_00453d74();
  iVar3 = (int)uVar11 >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((uVar11 & 1) != 0);
  }
  iVar9 = local_10[0x13] >> 1;
  if (iVar9 < 0) {
    iVar9 = iVar9 + (uint)((local_10[0x13] & 1U) != 0);
  }
  FUN_004363d4(local_10,iVar3 - iVar9);
  if (local_9 == 4) {
    FUN_00455dcc(*(int *)PTR_DAT_00483a70,(int *)&local_70);
    FUN_00436c60((int)local_10,local_70);
  }
  else {
    FUN_004060dc((undefined4 *)(&PTR_PTR_004827d0)[local_9],(int *)&local_6c);
    FUN_00436c60((int)local_10,local_6c);
  }
  if (pCVar6 != (LPCSTR)0x0) {
    local_48 = FUN_0042c438((int *)&PTR_FUN_0042bdec,'\x01',local_10);
    (**(code **)(*local_48 + 0x18))(local_48,"Image");
    (**(code **)(*local_48 + 0x68))(local_48,local_10);
    pHVar10 = LoadIconA((HINSTANCE)0x0,pCVar6);
    piVar4 = (int *)FUN_00423888((int *)local_48[0x5a]);
    FUN_0042771c(piVar4,pHVar10);
    (**(code **)(*local_48 + 0x84))(local_48,local_1c,local_20,0x20,0x20);
  }
  piVar4 = FUN_0042ffbc((int *)&PTR_FUN_0042f054,'\x01',local_10);
  local_10[0xbe] = (int)piVar4;
  (**(code **)(*piVar4 + 0x18))(piVar4,"Message");
  (**(code **)(*piVar4 + 0x68))(piVar4,local_10);
  FUN_00430494(piVar4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  FUN_00436c60((int)piVar4,local_8);
  FUN_00436600(piVar4,&local_64.left);
  (**(code **)(*piVar4 + 0x70))(piVar4,*(undefined1 *)((int)local_10 + 0x5f));
  local_40 = (LVar12 - local_64.right) + local_1c;
  cVar1 = FUN_00403674(piVar4,extraout_EDX_00,extraout_ECX_00);
  if (cVar1 != '\0') {
    iVar3 = FUN_00436644(local_10);
    local_40 = (iVar3 - local_40) - piVar4[0x12];
  }
  (**(code **)(*piVar4 + 0x84))(piVar4,local_40,local_20,local_64.bottom,local_64.right);
  if ((local_b & 4) == 0) {
    if ((local_b & 1) == 0) {
      local_41 = 5;
    }
    else {
      local_41 = 0;
    }
  }
  else {
    local_41 = 2;
  }
  if ((local_b & 8) == 0) {
    if ((local_b & 2) == 0) {
      local_42 = 2;
    }
    else {
      local_42 = 1;
    }
  }
  else {
    local_42 = 3;
  }
  iVar3 = FUN_00436644(local_10);
  local_3c = iVar3 - iVar16 >> 1;
  if (local_3c < 0) {
    local_3c = local_3c + (uint)((iVar3 - iVar16 & 1U) != 0);
  }
  uVar11 = 0;
  local_50 = &PTR_DAT_004827f8;
  ppuVar13 = &PTR_PTR_00482824;
  local_54 = &DAT_00482850;
  iVar3 = local_64.bottom;
  do {
    bVar2 = (byte)uVar11;
    bVar14 = bVar2 < 0xf;
    if (bVar2 < 0x10) {
      bVar14 = (*(byte *)((int)&local_b + ((int)(uVar11 & 0x7f) >> 3)) >> (uVar11 & 7) & 1) != 0;
    }
    if (bVar14) {
      local_4c = FUN_00430898((int *)&PTR_FUN_0042f938,'\x01',local_10);
      (**(code **)(*local_4c + 0x18))(local_4c,*local_50);
      (**(code **)(*local_4c + 0x68))(local_4c,local_10);
      FUN_004060dc((undefined4 *)*ppuVar13,(int *)&local_74);
      FUN_00436c60((int)local_4c,local_74);
      local_4c[0x85] = *local_54;
      if (bVar2 == local_41) {
        FUN_00430978(local_4c,1);
      }
      if (bVar2 == local_42) {
        *(undefined1 *)((int)local_4c + 0x211) = 1;
      }
      (**(code **)(*local_4c + 0x84))
                (local_4c,local_3c,local_38 + local_20 + local_28,local_30,local_2c);
      local_3c = local_3c + local_2c + local_34;
      if (bVar2 == 10) {
        local_4c[0x49] = (int)local_10;
        local_4c[0x48] = (int)FUN_0042b090;
      }
    }
    uVar11 = uVar11 + 1;
    local_54 = local_54 + 1;
    ppuVar13 = ppuVar13 + 1;
    local_50 = local_50 + 1;
  } while ((char)uVar11 != '\v');
  *in_FS_OFFSET = iVar3;
  pcStack_8c = FUN_0042ba67;
  FUN_004041ec((int *)&local_74,4);
  return;
}


