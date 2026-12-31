
/* ==== FUN_00441135 @ 00441135 ==== 
 * signature: undefined __register FUN_00441135(int param_1)
 * body: 00441135-00441137
 */

void FUN_00441135(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  int iVar3;
  
  FUN_00441c38(DAT_00484b40,(HWND)0x0);
  FUN_004411ec(param_1);
  ReleaseDC(*(HWND *)(param_1 + 0x5c),*(HDC *)(param_1 + 0x58));
  iVar1 = *(int *)(param_1 + 0x60);
  if (*(char *)(*(int *)(iVar1 + 0x14) + 0x10) == '\x01') {
    iVar3 = (int)*(uint *)(param_1 + 0xc) >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((*(uint *)(param_1 + 0xc) & 1) != 0);
    }
    FUN_0043f67c(iVar1,iVar3 + *(int *)(param_1 + 0x54));
    uVar2 = extraout_ECX;
  }
  else {
    iVar3 = (int)*(uint *)(param_1 + 0xc) >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((*(uint *)(param_1 + 0xc) & 1) != 0);
    }
    FUN_0043f67c(iVar1,iVar3 + *(int *)(param_1 + 0x50));
    uVar2 = extraout_ECX_00;
  }
  FUN_00441064(param_1,*(int *)(*(int *)(param_1 + 0x60) + 0x14),uVar2);
  FUN_0043fa08(param_1,*(int *)(*(int *)(param_1 + 0x60) + 0x14),extraout_ECX_01);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}


