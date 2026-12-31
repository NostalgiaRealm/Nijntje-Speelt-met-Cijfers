
/* ==== FUN_0043d1eb @ 0043d1eb ==== 
 * signature: undefined __register FUN_0043d1eb(int * param_1, int * param_2)
 * body: 0043d1eb-0043d1eb
 */

void FUN_0043d1eb(int *param_1,int *param_2)

{
  HWND pHVar1;
  HDC pHVar2;
  int *piVar3;
  HRGN hrgnClip;
  DWORD flags;
  
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    pHVar2 = GetDC(pHVar1);
  }
  else {
    flags = 0x12;
    hrgnClip = (HRGN)0x0;
    pHVar1 = (HWND)FUN_0043d40c(param_1);
    pHVar2 = GetDCEx(pHVar1,hrgnClip,flags);
  }
  if (pHVar2 == (HDC)0x0) {
    piVar3 = FUN_0040c13c((int *)&DAT_004155b0,'\x01',(undefined4 *)PTR_PTR_00483a4c);
    FUN_00403c04((int)piVar3);
  }
  *param_2 = param_1[0x60];
  return;
}


