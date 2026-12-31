
/* ==== FUN_004563b5 @ 004563b5 ==== 
 * signature: undefined __register FUN_004563b5(int param_1, undefined4 param_2)
 * body: 004563b5-004563b7
 */

void FUN_004563b5(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  LPCVOID pvVar5;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  pHVar1 = GetCapture();
  if (pHVar1 != (HWND)0x0) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1f;
    pHVar1 = GetCapture();
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  piVar2 = (int *)FUN_0040276c();
  uVar3 = FUN_00403604(piVar2,(int)&DAT_004075f0);
  if ((char)uVar3 == '\0') {
    pvVar5 = (LPCVOID)FUN_0040278c();
    piVar2 = (int *)FUN_0040276c();
    FUN_0040bfb8(piVar2,pvVar5);
  }
  else {
    piVar2 = (int *)FUN_0040276c();
    uVar3 = FUN_00403604(piVar2,(int)&DAT_00407658);
    if ((char)uVar3 == '\0') {
      if (*(short *)(param_1 + 0xd2) == 0) {
        iVar4 = FUN_0040276c();
        FUN_004565b0(param_1,iVar4);
        return;
      }
      uVar3 = FUN_0040276c();
      (**(code **)(param_1 + 0xd0))(*(undefined4 *)(param_1 + 0xd4),param_2,uVar3);
    }
  }
  return;
}


