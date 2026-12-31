
/* ==== FUN_00456928 @ 00456928 ==== 
 * signature: undefined __register FUN_00456928(void)
 * body: 00456928-0045698b
 */

void FUN_00456928(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  BOOL BVar5;
  int iVar6;
  
  iVar2 = FUN_00453e1c(DAT_00484be4);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_00453e08(DAT_00484be4,iVar6);
      bVar1 = FUN_0043d6e4((int)piVar3);
      if (bVar1) {
        pHVar4 = (HWND)FUN_0043d40c(piVar3);
        BVar5 = IsWindowVisible(pHVar4);
        if (BVar5 != 0) {
          pHVar4 = (HWND)FUN_0043d40c(piVar3);
          BVar5 = IsWindowEnabled(pHVar4);
          if (BVar5 != 0) {
            (**(code **)(*piVar3 + 0xdc))();
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


