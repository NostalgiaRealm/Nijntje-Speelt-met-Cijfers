
/* ==== FUN_00456006 @ 00456006 ==== 
 * signature: undefined4 __register FUN_00456006(int param_1, undefined4 param_2, uint param_3)
 * body: 00456006-00456007
 */

undefined4 FUN_00456006(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  HWND hWnd;
  BOOL BVar3;
  undefined3 uVar4;
  undefined4 extraout_ECX;
  uint uStack_14;
  
  uStack_14 = param_3 & 0xffffff00;
  iVar2 = param_1;
  if (*(short *)(param_1 + 0x12a) != 0) {
    iVar2 = (**(code **)(param_1 + 0x128))(*(undefined4 *)(param_1 + 300),param_2,&uStack_14);
  }
  if ((char)uStack_14 == '\0') {
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      hWnd = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x44));
      BVar3 = IsWindowEnabled(hWnd);
      if (BVar3 != 0) {
        iVar2 = FUN_00403674(*(int **)(param_1 + 0x44),param_2,extraout_ECX);
        if ((char)iVar2 != '\0') goto LAB_00456063;
      }
    }
    uVar1 = 0;
    uVar4 = 0;
  }
  else {
LAB_00456063:
    uVar4 = (undefined3)((uint)iVar2 >> 8);
    uVar1 = 1;
  }
  return CONCAT31(uVar4,uVar1);
}


