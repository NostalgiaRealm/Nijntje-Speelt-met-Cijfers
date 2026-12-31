
/* ==== FUN_00455f1c @ 00455f1c ==== 
 * signature: undefined4 __register FUN_00455f1c(int param_1, int * param_2)
 * body: 00455f1c-00455fd3
 */

undefined4 FUN_00455f1c(int param_1,int *param_2)

{
  int *piVar1;
  HWND pHVar2;
  HANDLE pvVar3;
  LRESULT LVar4;
  LONG LVar5;
  DWORD extraout_ECX;
  DWORD extraout_ECX_00;
  DWORD DVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  if ((0xff < (uint)param_2[1]) && ((uint)param_2[1] < 0x109)) {
    pHVar2 = GetCapture();
    if (pHVar2 == (HWND)0x0) {
      pHVar2 = (HWND)*param_2;
      piVar1 = *(int **)(param_1 + 0x44);
      DVar6 = extraout_ECX;
      uVar7 = extraout_EDX;
      if ((piVar1 == (int *)0x0) || (pHVar2 != (HWND)piVar1[0x95])) {
        while( true ) {
          pvVar3 = FUN_00433b20(pHVar2,uVar7,DVar6);
          if ((pvVar3 != (HANDLE)0x0) || (pHVar2 == (HWND)0x0)) break;
          pHVar2 = GetParent(pHVar2);
          DVar6 = extraout_ECX_00;
          uVar7 = extraout_EDX_00;
        }
        if (pHVar2 == (HWND)0x0) {
          pHVar2 = (HWND)*param_2;
        }
      }
      else {
        pHVar2 = (HWND)FUN_0043d40c(piVar1);
      }
      LVar4 = SendMessageA(pHVar2,param_2[1] + 0xbc00,param_2[2],param_2[3]);
      if (LVar4 != 0) {
        uVar8 = 1;
      }
    }
    else {
      LVar5 = GetWindowLongA(pHVar2,-6);
      if (LVar5 == DAT_00484668) {
        LVar4 = SendMessageA(pHVar2,param_2[1] + 0xbc00,param_2[2],param_2[3]);
        if (LVar4 != 0) {
          uVar8 = 1;
        }
      }
    }
  }
  return uVar8;
}


