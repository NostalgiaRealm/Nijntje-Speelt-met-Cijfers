
/* ==== FUN_0042ecb0 @ 0042ecb0 ==== 
 * signature: undefined __register FUN_0042ecb0(int param_1, int * param_2, char param_3)
 * body: 0042ecb0-0042ee0a;0042ee12-0042ee18
 */

void FUN_0042ecb0(int param_1,int *param_2,char param_3)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  HBRUSH hbr;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  int aiStackY_1824 [1516];
  undefined4 uVar7;
  HDC hDC;
  int iVar8;
  tagRECT *lpRect;
  int local_48;
  tagRECT local_2c;
  tagRECT local_1c;
  HDC local_c;
  int *local_8;
  
  bVar6 = 0;
  iVar8 = -0x14;
  local_8 = param_2;
  pHVar1 = (HWND)FUN_0043d40c(param_2);
  uVar2 = GetWindowLongA(pHVar1,iVar8);
  if ((uVar2 & 0x200) != 0) {
    lpRect = &local_2c;
    pHVar1 = (HWND)FUN_0043d40c(local_8);
    GetWindowRect(pHVar1,lpRect);
    OffsetRect(&local_2c,-local_2c.left,-local_2c.top);
    pHVar1 = (HWND)FUN_0043d40c(local_8);
    local_c = GetWindowDC(pHVar1);
    uVar7 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffa0;
    local_1c.left = local_2c.left;
    puVar5 = (undefined4 *)((int)&local_1c + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 8);
    puVar4 = (undefined4 *)((int)&local_2c + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 8);
    *(undefined4 *)((int)&local_1c + (uint)bVar6 * -8 + 4) =
         *(undefined4 *)((int)&local_2c + (uint)bVar6 * -8 + 4);
    *puVar5 = *puVar4;
    puVar5[(uint)bVar6 * -2 + 1] = puVar4[(uint)bVar6 * -2 + 1];
    if (param_3 != '\0') {
      iVar8 = -0x10;
      pHVar1 = (HWND)FUN_0043d40c(local_8);
      uVar2 = GetWindowLongA(pHVar1,iVar8);
      if (((uVar2 & 0x100000) != 0) && ((uVar2 & 0x200000) != 0)) {
        iVar8 = GetSystemMetrics(2);
        iVar3 = GetSystemMetrics(3);
        InflateRect(&local_1c,-2,-2);
        FUN_004165dc(local_1c.right - iVar8,local_1c.bottom - iVar3,local_1c.right,&stack0xffffffb8,
                     local_1c.bottom);
        local_1c.left = local_48;
        puVar4 = (undefined4 *)((int)&local_1c + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 8);
        *(undefined4 *)((int)&local_1c + (uint)bVar6 * -8 + 4) =
             *(undefined4 *)(&stack0xffffffbc + (uint)bVar6 * -8);
        *puVar4 = *(undefined4 *)(&stack0xffffffc0 + (uint)bVar6 * -8 + (uint)bVar6 * -8);
        puVar4[(uint)bVar6 * -2 + 1] =
             *(undefined4 *)
              ((int)(&stack0xffffffc0 + (uint)bVar6 * -8 + (uint)bVar6 * -8) +
              ((uint)bVar6 * -2 + 1) * 4);
        hbr = (HBRUSH)FUN_00406cb4();
        FillRect(local_c,&local_1c,hbr);
      }
    }
    ExcludeClipRect(local_c,local_2c.left + 2,local_2c.top + 2,local_2c.right + -2,
                    local_2c.bottom + -2);
    FUN_0042e8e8(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),2),&stack0xffffffc8);
    FUN_0042e83c(param_1,local_c,(undefined4 *)&stack0xffffffc8);
    *in_FS_OFFSET = uVar7;
    hDC = local_c;
    pHVar1 = (HWND)FUN_0043d40c(local_8);
    ReleaseDC(pHVar1,hDC);
    return;
  }
  return;
}


