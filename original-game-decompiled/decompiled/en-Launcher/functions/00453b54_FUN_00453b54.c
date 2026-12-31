
/* ==== FUN_00453b54 @ 00453b54 ==== 
 * signature: int * __register FUN_00453b54(int * param_1, char param_2, int * param_3)
 * body: 00453b54-00453ca9
 */

int * FUN_00453b54(int *param_1,char param_2,int *param_3)

{
  undefined *puVar1;
  HKL pHVar2;
  int iVar3;
  HDC hdc;
  int *piVar4;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  char extraout_DL;
  char cVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar5 = extraout_DL;
  }
  FUN_0041d574(param_1,'\0',param_3);
  puVar1 = PTR_DAT_00483884;
  *(int **)(PTR_DAT_00483884 + 4) = param_1;
  *(code **)puVar1 = FUN_00453ef8;
  puVar1 = PTR_DAT_00483890;
  *(int **)(PTR_DAT_00483890 + 4) = param_1;
  *(code **)puVar1 = FUN_00453f04;
  FUN_00453f10((int)param_1);
  pHVar2 = GetKeyboardLayout(0);
  param_1[0xf] = (int)pHVar2;
  iVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[0x13] = iVar3;
  iVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_01);
  param_1[0x14] = iVar3;
  iVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_02);
  param_1[0x15] = iVar3;
  iVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_03);
  param_1[0x16] = iVar3;
  iVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_04);
  param_1[0x1f] = iVar3;
  hdc = GetDC((HWND)0x0);
  iVar3 = GetDeviceCaps(hdc,0x5a);
  param_1[0x10] = iVar3;
  ReleaseDC((HWND)0x0,hdc);
  (**(code **)PTR_DAT_004839ec)();
  piVar4 = FUN_004207bc((int *)&PTR_FUN_0041f024,'\x01',extraout_ECX_05);
  param_1[0x21] = (int)piVar4;
  piVar4 = FUN_004207bc((int *)&PTR_FUN_0041f024,'\x01',extraout_ECX_06);
  param_1[0x22] = (int)piVar4;
  piVar4 = FUN_004207bc((int *)&PTR_FUN_0041f024,'\x01',extraout_ECX_07);
  param_1[0x20] = (int)piVar4;
  FUN_00454330((int)param_1);
  iVar3 = param_1[0x21];
  *(int **)(iVar3 + 0xc) = param_1;
  *(code **)(iVar3 + 8) = FUN_0045420c;
  iVar3 = param_1[0x22];
  *(int **)(iVar3 + 0xc) = param_1;
  *(code **)(iVar3 + 8) = FUN_0045420c;
  iVar3 = param_1[0x20];
  *(int **)(iVar3 + 0xc) = param_1;
  *(code **)(iVar3 + 8) = FUN_0045420c;
  if (cVar5 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = 0;
  }
  return param_1;
}


