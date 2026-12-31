
/* ==== FUN_00446c4c @ 00446c4c ==== 
 * signature: undefined __register FUN_00446c4c(int param_1, int * param_2, int param_3, uint param_4, char param_5, LPRECT param_6)
 * body: 00446c4c-00446e2f
 */

/* WARNING: Removing unreachable block (ram,0x00446c98) */
/* WARNING: Removing unreachable block (ram,0x00446ca2) */

void FUN_00446c4c(int param_1,int *param_2,int param_3,uint param_4,char param_5,LPRECT param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  HDC pHVar5;
  LPCSTR pCVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar11;
  undefined4 auStackY_17fc [1516];
  tagRECT *qrc;
  UINT edge;
  LPRECT lprc;
  UINT grfFlags;
  uint format;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  tagRECT local_20;
  uint *local_10;
  int local_c;
  int *local_8;
  
  bVar2 = 0;
  pcStack_30 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_c = param_3;
  local_8 = param_2;
  iVar3 = thunk_FUN_00448be8(param_1);
  if ((iVar3 != 0) && (uVar4 = FUN_0044a220(iVar3), (char)uVar4 != '\0')) {
    param_4 = param_4 | 0x20002;
  }
  FUN_00404260((int *)&local_10,local_c);
  uVar11 = (param_4 & 0x400) == 0;
  if ((!(bool)uVar11) &&
     ((uVar11 = true, local_10 == (uint *)0x0 ||
      ((uVar11 = 0, (char)*local_10 == '&' &&
       (uVar11 = *(char *)((int)local_10 + 1) == '\0', (bool)uVar11)))))) {
    FUN_00404490((int *)&local_10,(undefined4 *)&DAT_00446e48);
  }
  FUN_004045d4(local_10,(uint *)&DAT_00446e54);
  if ((bool)uVar11) {
    if ((param_4 & 0x400) == 0) {
      puVar8 = (undefined4 *)((int)param_6 + (uint)bVar2 * -8 + 4);
      local_20.left = param_6->left;
      puVar10 = (undefined4 *)((int)&local_20 + (uint)bVar2 * -8 + (uint)bVar2 * -8 + 8);
      puVar9 = puVar8 + (uint)bVar2 * -2 + 1;
      *(undefined4 *)((int)&local_20 + (uint)bVar2 * -8 + 4) = *puVar8;
      *puVar10 = *puVar9;
      puVar10[(uint)bVar2 * -2 + 1] = puVar9[(uint)bVar2 * -2 + 1];
      local_20.top = local_20.top + 4;
      grfFlags = 2;
      edge = 6;
      qrc = &local_20;
      pHVar5 = (HDC)FUN_00421924(local_8);
      DrawEdge(pHVar5,qrc,edge,grfFlags);
    }
    goto LAB_00446e1a;
  }
  FUN_00421278((int *)local_8[5],'\x01');
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar1 = (int *)local_8[3];
    bVar2 = FUN_00420c50((int)piVar1);
    FUN_00420c5c(piVar1,bVar2 | 1);
  }
  if (*(char *)(param_1 + 0x39) == '\0') {
    if (param_5 == '\0') {
      OffsetRect(param_6,1,1);
      FUN_00420990((int *)local_8[3],-0xffffec,extraout_ECX);
      lprc = param_6;
      format = param_4;
      iVar3 = FUN_00404488((int)local_10);
      pCVar6 = FUN_00404688((undefined *)local_10);
      pHVar5 = (HDC)FUN_00421924(local_8);
      DrawTextA(pHVar5,pCVar6,iVar3,lprc,format);
      OffsetRect(param_6,-1,-1);
      uVar4 = extraout_ECX_00;
    }
    else {
      iVar3 = FUN_004204d0(0xff00000d);
      iVar7 = FUN_004204d0(0xff000010);
      uVar4 = extraout_ECX_01;
      if (iVar3 == iVar7) {
        FUN_00420990((int *)local_8[3],-0xffffec,extraout_ECX_01);
        goto LAB_00446df5;
      }
    }
    FUN_00420990((int *)local_8[3],-0xfffff0,uVar4);
  }
LAB_00446df5:
  iVar3 = FUN_00404488((int)local_10);
  pCVar6 = FUN_00404688((undefined *)local_10);
  pHVar5 = (HDC)FUN_00421924(local_8);
  DrawTextA(pHVar5,pCVar6,iVar3,param_6,param_4);
LAB_00446e1a:
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00446e37;
  pcStack_34 = (code *)0x446e2f;
  FUN_004041c8((int *)&local_10);
  return;
}


