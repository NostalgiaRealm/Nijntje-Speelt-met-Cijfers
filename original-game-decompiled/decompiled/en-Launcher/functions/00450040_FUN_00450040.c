
/* ==== FUN_00450040 @ 00450040 ==== 
 * signature: undefined __register FUN_00450040(int * param_1, int param_2, uint param_3)
 * body: 00450040-004500d4
 */

void FUN_00450040(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  int iVar5;
  int iVar6;
  uint dwNewLong;
  uint local_10;
  
  local_10 = param_3;
  FUN_0044e938(param_1,param_2);
  bVar1 = FUN_0043d6e4((int)param_1);
  if (bVar1) {
    iVar6 = -0x14;
    pHVar2 = (HWND)FUN_0043d40c(param_1);
    local_10 = GetWindowLongA(pHVar2,iVar6);
    local_10 = local_10 & 0xffff8fff;
    FUN_0043a230(param_1,&local_10);
    iVar6 = -0x14;
    dwNewLong = local_10;
    pHVar2 = (HWND)FUN_0043d40c(param_1);
    SetWindowLongA(pHVar2,iVar6,dwNewLong);
  }
  iVar6 = FUN_0041db98((int)param_1);
  if (-1 < iVar6 + -1) {
    iVar5 = 0;
    do {
      piVar3 = (int *)FUN_0041db6c((int)param_1,iVar5);
      uVar4 = FUN_00403604(piVar3,(int)&PTR_FUN_004454f8);
      if ((char)uVar4 != '\0') {
        piVar3 = (int *)FUN_0041db6c((int)param_1,iVar5);
        FUN_0044a5c0(piVar3,extraout_EDX,extraout_ECX);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


