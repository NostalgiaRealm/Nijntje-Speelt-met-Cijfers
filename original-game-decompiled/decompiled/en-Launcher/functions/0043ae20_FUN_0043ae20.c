
/* ==== FUN_0043ae20 @ 0043ae20 ==== 
 * signature: undefined __register FUN_0043ae20(int * param_1, uint * param_2, undefined4 param_3)
 * body: 0043ae20-0043af82
 */

void FUN_0043ae20(int *param_1,uint *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  HWND pHVar5;
  HWND pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint Msg;
  uint wParam;
  uint uVar7;
  int local_1c [2];
  int local_14 [2];
  
  uVar7 = *param_2;
  if ((int)uVar7 < 0x85) {
    if (uVar7 == 0x84) {
      FUN_00437ea4(param_1,param_2,param_3);
      if (param_2[3] != 0xffffffff) {
        return;
      }
      cVar1 = '\0';
      FUN_00406fe8(param_2[2],local_14);
      FUN_00436784(param_1,local_14,local_1c);
      iVar4 = FUN_0043acf8((int)param_1,local_1c,0,cVar1);
      if (iVar4 == 0) {
        return;
      }
      param_2[3] = 1;
      return;
    }
    if (uVar7 == 7) {
      piVar3 = FUN_0044d56c(param_1);
      param_3 = extraout_ECX;
      if ((piVar3 != (int *)0x0) &&
         (cVar1 = (**(code **)(*piVar3 + 0xe8))(piVar3,param_1), param_3 = extraout_ECX_00,
         cVar1 == '\0')) {
        return;
      }
    }
    else if (uVar7 == 8) {
      if ((*(byte *)(param_1 + 0x15) & 0x20) != 0) {
        return;
      }
    }
    else if (uVar7 == 0x1f) {
      pHVar5 = (HWND)FUN_0043d40c(param_1);
      pHVar6 = GetCapture();
      param_3 = extraout_ECX_03;
      if (((pHVar5 == pHVar6) && (DAT_00482b94 != 0)) && (param_1 == *(int **)(DAT_00482b94 + 0x30))
         ) {
        FUN_00437dd8(DAT_00482b94,0x1f,0,0);
        param_3 = extraout_ECX_04;
      }
    }
  }
  else if (uVar7 - 0x100 < 9) {
    bVar2 = FUN_00437394((int)param_1);
    param_3 = extraout_ECX_02;
    if (bVar2) {
      return;
    }
  }
  else if ((uVar7 - 0x200 < 0xb) &&
          (bVar2 = FUN_0043ad8c(param_1,param_2), param_3 = extraout_ECX_01, bVar2)) {
    if (param_2[3] != 0) {
      return;
    }
    bVar2 = FUN_0043d6e4((int)param_1);
    if (!bVar2) {
      return;
    }
    uVar7 = param_2[2];
    wParam = param_2[1];
    Msg = *param_2;
    pHVar5 = (HWND)FUN_0043d40c(param_1);
    DefWindowProcA(pHVar5,Msg,wParam,uVar7);
    return;
  }
  FUN_00437ea4(param_1,param_2,param_3);
  return;
}


