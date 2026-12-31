
/* ==== FUN_0043cfc4 @ 0043cfc4 ==== 
 * signature: undefined __register FUN_0043cfc4(int * param_1, int param_2, int param_3)
 * body: 0043cfc4-0043d09b
 */

void FUN_0043cfc4(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((HWND)param_1[0x60] != (HWND)0x0) {
    BVar2 = IsWindowVisible((HWND)param_1[0x60]);
    if (BVar2 != 0) {
      bVar1 = true;
      goto LAB_0043cfee;
    }
  }
  bVar1 = false;
LAB_0043cfee:
  if (bVar1) {
    ScrollWindow((HWND)param_1[0x60],param_2,param_3,(RECT *)0x0,(RECT *)0x0);
  }
  iVar3 = FUN_0043a13c((int)param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_0043a100((int)param_1,iVar6);
      uVar5 = FUN_00403604(piVar4,(int)FUN_00433074);
      if (((char)uVar5 == '\0') || (piVar4[0x60] == 0)) {
        piVar4[0x10] = piVar4[0x10] + param_2;
        piVar4[0x11] = piVar4[0x11] + param_3;
      }
      else if (!bVar1) {
        SetWindowPos((HWND)piVar4[0x60],(HWND)0x0,piVar4[0x10] + param_2,piVar4[0x11] + param_3,
                     piVar4[0x12],piVar4[0x13],0x14);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00439ccc(param_1);
  return;
}


