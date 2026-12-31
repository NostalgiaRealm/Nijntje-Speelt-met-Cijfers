
/* ==== FUN_004302ed @ 004302ed ==== 
 * signature: undefined __register FUN_004302ed(int * param_1)
 * body: 004302ed-004302ef
 */

void FUN_004302ed(int *param_1)

{
  char cVar1;
  HDC hDC;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  char cStack_20;
  undefined1 auStack_1f [8];
  int iStack_17;
  undefined4 uStack_13;
  
  if (((*(byte *)(param_1 + 7) & 2) == 0) && (*(char *)((int)param_1 + 0x16d) != '\0')) {
    (**(code **)(*param_1 + 0x44))(param_1,auStack_1f);
    hDC = GetDC((HWND)0x0);
    FUN_004219a4((int *)param_1[0x58],(int)hDC);
    FUN_00403674(param_1,auStack_1f,
                 (uint)(*(ushort *)(&DAT_00482ac4 + (uint)*(byte *)((int)param_1 + 0x16f) * 2) |
                       0x440));
    FUN_004219a4((int *)param_1[0x58],0);
    ReleaseDC((HWND)0x0,hDC);
    iVar2 = param_1[0x10];
    cStack_20 = (char)param_1[0x5b];
    cVar1 = FUN_00403674(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      FUN_00433a20(&cStack_20);
    }
    if (cStack_20 == '\x01') {
      iVar2 = iVar2 + (param_1[0x12] - iStack_17);
    }
    (**(code **)(*param_1 + 0x84))(param_1,iVar2,param_1[0x11],uStack_13,iStack_17);
  }
  return;
}


