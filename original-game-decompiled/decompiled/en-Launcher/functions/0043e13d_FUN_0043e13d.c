
/* ==== FUN_0043e13d @ 0043e13d ==== 
 * signature: undefined __register FUN_0043e13d(int * param_1, undefined4 param_2)
 * body: 0043e13d-0043e3a5;0043e3ad-0043e3e4
 */

void FUN_0043e13d(int *param_1,undefined4 param_2)

{
  HWND pHVar1;
  uint uVar2;
  HBRUSH hbr;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  int aiStackY_181c [1516];
  tagRECT *ptVar8;
  UINT cPoints;
  int iVar9;
  HDC hDC;
  int local_40;
  tagRECT local_30;
  tagRECT local_20;
  HDC local_10;
  undefined4 local_c;
  int *local_8;
  
  bVar7 = 0;
  local_c = param_2;
  local_8 = param_1;
  if ((*(char *)((int)param_1 + 0x165) == '\0') && (param_1[0x5b] == 0)) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
    iVar4 = FUN_0042e6a0();
    uVar3 = FUN_0042e780(iVar4);
    if (((char)uVar3 != '\0') && ((*(byte *)((int)local_8 + 0x52) & 2) != 0)) {
      iVar4 = FUN_0042e6a0();
      FUN_0042ecb0(iVar4,local_8,'\0');
    }
    return;
  }
  pHVar1 = (HWND)FUN_0043d40c(param_1);
  local_10 = GetWindowDC(pHVar1);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffa8;
  ptVar8 = &local_20;
  pHVar1 = (HWND)FUN_0043d40c(local_8);
  GetClientRect(pHVar1,ptVar8);
  ptVar8 = &local_30;
  pHVar1 = (HWND)FUN_0043d40c(local_8);
  GetWindowRect(pHVar1,ptVar8);
  cPoints = 2;
  ptVar8 = &local_30;
  pHVar1 = (HWND)FUN_0043d40c(local_8);
  MapWindowPoints((HWND)0x0,pHVar1,(LPPOINT)ptVar8,cPoints);
  OffsetRect(&local_20,-local_30.left,-local_30.top);
  ExcludeClipRect(local_10,local_20.left,local_20.top,local_20.right,local_20.bottom);
  local_40 = local_30.left;
  puVar5 = (undefined4 *)((int)&local_30 + (uint)bVar7 * -8 + (uint)bVar7 * -8 + 8);
  *(undefined4 *)(&stack0xffffffc4 + (uint)bVar7 * -8) =
       *(undefined4 *)((int)&local_30 + (uint)bVar7 * -8 + 4);
  *(undefined4 *)(&stack0xffffffc8 + (uint)bVar7 * -8 + (uint)bVar7 * -8) = *puVar5;
  *(undefined4 *)
   ((int)(&stack0xffffffc8 + (uint)bVar7 * -8 + (uint)bVar7 * -8) + ((uint)bVar7 * -2 + 1) * 4) =
       puVar5[(uint)bVar7 * -2 + 1];
  InflateRect(&local_20,local_8[0x5b],local_8[0x5b]);
  local_30.left = local_20.left;
  puVar6 = (undefined4 *)((int)&local_30 + (uint)bVar7 * -8 + (uint)bVar7 * -8 + 8);
  puVar5 = (undefined4 *)((int)&local_20 + (uint)bVar7 * -8 + (uint)bVar7 * -8 + 8);
  *(undefined4 *)((int)&local_30 + (uint)bVar7 * -8 + 4) =
       *(undefined4 *)((int)&local_20 + (uint)bVar7 * -8 + 4);
  *puVar6 = *puVar5;
  puVar6[(uint)bVar7 * -2 + 1] = puVar5[(uint)bVar7 * -2 + 1];
  if (*(char *)((int)local_8 + 0x165) != '\0') {
    iVar4 = 0;
    if (*(char *)((int)local_8 + 0x163) != '\0') {
      iVar4 = local_8[0x5a];
    }
    if ((char)local_8[0x59] != '\0') {
      iVar4 = iVar4 + local_8[0x5a];
    }
    iVar9 = -0x10;
    pHVar1 = (HWND)FUN_0043d40c(local_8);
    uVar2 = GetWindowLongA(pHVar1,iVar9);
    if ((*(byte *)((int)local_8 + 0x162) & 1) != 0) {
      local_30.left = local_30.left - iVar4;
    }
    if ((*(byte *)((int)local_8 + 0x162) & 2) != 0) {
      local_30.top = local_30.top - iVar4;
    }
    if ((*(byte *)((int)local_8 + 0x162) & 4) != 0) {
      local_30.right = local_30.right + iVar4;
    }
    if ((uVar2 & 0x200000) != 0) {
      iVar9 = (**(code **)PTR_DAT_00483910)();
      local_30.right = local_30.right + iVar9;
    }
    if ((*(byte *)((int)local_8 + 0x162) & 8) != 0) {
      local_30.bottom = local_30.bottom + iVar4;
    }
    if ((uVar2 & 0x100000) != 0) {
      iVar4 = (**(code **)PTR_DAT_00483910)();
      local_30.bottom = local_30.bottom + iVar4;
    }
    DrawEdge(local_10,&local_30,
             *(uint *)(&DAT_00482ba0 + (uint)*(byte *)((int)local_8 + 0x163) * 4) |
             *(uint *)(&DAT_00482bb0 + (uint)*(byte *)(local_8 + 0x59) * 4),
             (uint)*(byte *)((int)local_8 + 0x162) |
             *(uint *)(&DAT_00482bc0 + (uint)*(byte *)((int)local_8 + 0x165) * 4) |
             *(uint *)(&DAT_00482bd0 + (uint)*(byte *)((int)local_8 + 0x1a5) * 4) | 0x2000);
  }
  IntersectClipRect(local_10,local_30.left,local_30.top,local_30.right,local_30.bottom);
  local_30.left = local_40;
  puVar5 = (undefined4 *)((int)&local_30 + (uint)bVar7 * -8 + (uint)bVar7 * -8 + 8);
  *(undefined4 *)((int)&local_30 + (uint)bVar7 * -8 + 4) =
       *(undefined4 *)(&stack0xffffffc4 + (uint)bVar7 * -8);
  *puVar5 = *(undefined4 *)(&stack0xffffffc8 + (uint)bVar7 * -8 + (uint)bVar7 * -8);
  puVar5[(uint)bVar7 * -2 + 1] =
       *(undefined4 *)
        ((int)(&stack0xffffffc8 + (uint)bVar7 * -8 + (uint)bVar7 * -8) + ((uint)bVar7 * -2 + 1) * 4)
  ;
  OffsetRect(&local_30,-local_30.left,-local_30.top);
  hbr = (HBRUSH)FUN_00421190(local_8[0x5c]);
  FillRect(local_10,&local_30,hbr);
  *in_FS_OFFSET = uVar3;
  hDC = local_10;
  pHVar1 = (HWND)FUN_0043d40c(local_8);
  ReleaseDC(pHVar1,hDC);
  return;
}


