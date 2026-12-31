
/* ==== FUN_00451f66 @ 00451f66 ==== 
 * signature: undefined __register FUN_00451f66(int * param_1, int param_2)
 * body: 00451f66-00451ffd
 */

void FUN_00451f66(int *param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  HWND pHVar3;
  
  if (*(int *)(param_2 + 8) == 1) {
    pHVar3 = (HWND)FUN_0043d40c(param_1);
    BVar1 = IsIconic(pHVar3);
    if (BVar1 == 0) {
      pHVar3 = (HWND)FUN_0043d40c(param_1);
      iVar2 = FUN_00406d74();
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x8b) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x8b) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x8b) = 2;
    }
    (**(code **)(*param_1 + -0x10))(param_1,param_2,*param_1,pHVar3);
    return;
  }
  if (*(int *)(param_2 + 8) == 3) {
    if ((char)param_1[0x8b] != '\0') {
      iVar2 = *(int *)(&DAT_00482d84 + (uint)*(byte *)(param_1 + 0x8b) * 4);
      pHVar3 = (HWND)FUN_0043d40c(param_1);
      ShowWindow(pHVar3,iVar2);
      *(undefined1 *)(param_1 + 0x8b) = 0;
      return;
    }
  }
  else {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


