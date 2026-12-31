
/* ==== FUN_00434e20 @ 00434e20 ==== 
 * signature: undefined __register FUN_00434e20(int * param_1, char param_2, undefined4 param_3)
 * body: 00434e20-00434f8f
 */

void FUN_00434e20(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_00484b60 = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_00484b6c);
  piVar1 = DAT_00484b60;
  DAT_00484b60[3] = DAT_00484b6c;
  piVar1[4] = DAT_00484b70;
  DAT_00484b74 = GetCursor();
  DAT_00484b68 = FUN_0043404c();
  DAT_00484b78 = param_3;
  uVar2 = FUN_00403604(param_1,(int)&PTR_FUN_00431df4);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_00484b7c = '\0';
    }
    else {
      DAT_00484b7c = '\x01';
    }
  }
  else {
    iVar4 = param_1[0x11];
    if (param_1[0x13] == iVar4 || param_1[0x13] - iVar4 < 0) {
      param_1[8] = 0;
      param_1[9] = 0;
    }
    else {
      *(double *)(param_1 + 8) =
           (double)(param_1[3] - iVar4) / (double)(param_1[0x13] - param_1[0x11]);
    }
    if (param_1[0x14] - param_1[0x12] < 1) {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      *(double *)(param_1 + 10) =
           (double)(param_1[4] - param_1[0x12]) / (double)(param_1[0x14] - param_1[0x12]);
    }
    if (param_2 == '\0') {
      DAT_00484b7c = '\0';
    }
    else {
      DAT_00484b7c = '\x02';
      (**(code **)(*param_1 + 0x30))();
    }
  }
  DAT_00484b80 = (int *)(**(code **)(*DAT_00484b60 + 8))();
  uVar2 = extraout_ECX;
  if (DAT_00484b80 != (int *)0x0) {
    iVar4 = DAT_00484b70;
    pHVar3 = GetDesktopWindow();
    FUN_0043edc8(DAT_00484b80,pHVar3,DAT_00484b6c,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_00484b88 = FUN_00403448((int *)&PTR_FUN_00433ea0,'\x01',uVar2);
  if (DAT_00484b7c != '\0') {
    FUN_00434b50((POINT *)&DAT_00484b6c);
  }
  return;
}


