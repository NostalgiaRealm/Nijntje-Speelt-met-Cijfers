
/* ==== FUN_0046bf14 @ 0046bf14 ==== 
 * signature: int * __register FUN_0046bf14(int * param_1, char param_2, int * param_3)
 * body: 0046bf14-0046c091
 */

int * FUN_0046bf14(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  char extraout_DL;
  char cVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0043e530(param_1,'\0',param_3);
  param_1[0x90] = 7;
  param_1[0x8f] = 7;
  *(undefined1 *)((int)param_1 + 0x1b1) = 1;
  FUN_004363fc(param_1,0x100);
  FUN_00436420(param_1,0x100);
  param_1[0x84] = 8;
  param_1[0x85] = 8;
  *(undefined1 *)(param_1 + 0x67) = 6;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[0x8e] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_01);
  param_1[0x8d] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_02);
  param_1[0x7e] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_03);
  param_1[0x7f] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_04);
  param_1[0x80] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_05);
  param_1[0x62] = iVar1;
  piVar2 = FUN_00457890((int *)&PTR_FUN_0045781c,'\x01',extraout_ECX_06);
  param_1[0x69] = (int)piVar2;
  FUN_00457a8c((int)piVar2);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_07);
  param_1[99] = iVar1;
  piVar2 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_08);
  param_1[0x5c] = (int)piVar2;
  FUN_00426d64(piVar2,*(byte *)(param_1 + 0x67));
  FUN_0046c3c0((int)param_1);
  piVar2 = FUN_0042ca0c((int *)FUN_0042c370,'\x01',param_1);
  param_1[0x65] = (int)piVar2;
  FUN_0046dba4((int)param_1,0x19);
  FUN_0042cbb4(param_1[0x65],extraout_EDX,extraout_ECX_09,FUN_0046dc38,param_1);
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


