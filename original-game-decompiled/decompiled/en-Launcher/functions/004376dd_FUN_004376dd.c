
/* ==== FUN_004376dd @ 004376dd ==== 
 * signature: undefined __register FUN_004376dd(undefined4 param_1, int * param_2, char param_3)
 * body: 004376dd-004377fa
 */

void FUN_004376dd(undefined4 param_1,int *param_2,char param_3)

{
  int x;
  int y;
  int h;
  HGDIOBJ h_00;
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  byte bVar2;
  int aiStackY_1800 [1515];
  undefined4 uVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  HGDIOBJ local_14;
  HDC local_10;
  HWND local_c;
  char local_5;
  
  bVar2 = 0;
  local_5 = param_3;
  h = (**(code **)(*param_2 + 0x38))();
  if (local_5 == '\0') {
    piVar1 = param_2 + (uint)bVar2 * -2 + 0x12;
    local_24 = param_2[0x11];
    *(int *)((int)&stack0xffffffe0 + (uint)bVar2 * -8) = *piVar1;
    *(int *)((int)&stack0xffffffe4 + (uint)bVar2 * -8 + (uint)bVar2 * -8) =
         piVar1[(uint)bVar2 * -2 + 1];
    ((int *)((int)&stack0xffffffe4 + (uint)bVar2 * -8 + (uint)bVar2 * -8))[(uint)bVar2 * -2 + 1] =
         (piVar1 + (uint)bVar2 * -2 + 1)[(uint)bVar2 * -2 + 1];
  }
  else {
    piVar1 = param_2 + (uint)bVar2 * -2 + 0x18;
    local_24 = param_2[0x17];
    *(int *)((int)&stack0xffffffe0 + (uint)bVar2 * -8) = *piVar1;
    *(int *)((int)&stack0xffffffe4 + (uint)bVar2 * -8 + (uint)bVar2 * -8) =
         piVar1[(uint)bVar2 * -2 + 1];
    ((int *)((int)&stack0xffffffe4 + (uint)bVar2 * -8 + (uint)bVar2 * -8))[(uint)bVar2 * -2 + 1] =
         (piVar1 + (uint)bVar2 * -2 + 1)[(uint)bVar2 * -2 + 1];
  }
  local_c = GetDesktopWindow();
  local_10 = GetDCEx(local_c,(HRGN)0x0,0x402);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  h_00 = (HGDIOBJ)FUN_00421190(param_2[0x10]);
  local_14 = SelectObject(local_10,h_00);
  y = local_20;
  x = local_24;
  PatBlt(local_10,local_24 + h,local_20,(local_1c - local_24) - h,h,0x5a0049);
  PatBlt(local_10,local_1c - h,y + h,h,(local_18 - y) - h,0x5a0049);
  PatBlt(local_10,x,local_18 - h,(local_1c - local_24) - h,h,0x5a0049);
  PatBlt(local_10,x,y,h,(local_18 - local_20) - h,0x5a0049);
  SelectObject(local_10,local_14);
  *in_FS_OFFSET = uVar3;
  ReleaseDC(local_c,local_10);
  return;
}


