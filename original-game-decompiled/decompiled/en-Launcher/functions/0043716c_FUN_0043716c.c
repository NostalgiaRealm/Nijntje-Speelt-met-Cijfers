
/* ==== FUN_0043716c @ 0043716c ==== 
 * signature: undefined __register FUN_0043716c(int * param_1)
 * body: 0043716c-00437244;0043724c-00437263
 */

void FUN_0043716c(int *param_1)

{
  bool bVar1;
  HWND pHVar2;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  
  if (((*(char *)((int)param_1 + 0x57) != '\0') ||
      (((*(byte *)(param_1 + 7) & 0x10) != 0 && ((*(byte *)((int)param_1 + 0x51) & 4) == 0)))) &&
     (param_1[0xc] != 0)) {
    bVar1 = FUN_0043d6e4(param_1[0xc]);
    if (bVar1) {
      if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
        pHVar2 = (HWND)FUN_0043d40c((int *)param_1[0xc]);
        hdc = GetDC(pHVar2);
        uVar3 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffffe4;
        IntersectClipRect(hdc,param_1[0x10],param_1[0x11],param_1[0x10] + param_1[0x12],
                          param_1[0x11] + param_1[0x13]);
        FUN_0043b218(param_1[0xc],hdc,(int)param_1);
        *in_FS_OFFSET = uVar3;
        pHVar2 = (HWND)FUN_0043d40c((int *)param_1[0xc]);
        ReleaseDC(pHVar2,hdc);
        return;
      }
      (**(code **)(*param_1 + 0x7c))();
      (**(code **)(*param_1 + 0x88))();
    }
  }
  return;
}


