
/* ==== FUN_0044eb8c @ 0044eb8c ==== 
 * signature: int * __register FUN_0044eb8c(int * param_1, char param_2, int * param_3)
 * body: 0044eb8c-0044ecfc
 */

int * FUN_0044eb8c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  FUN_0044e198(param_1,'\0',param_3);
  param_1[0x14] = 0xab;
  FUN_004363b0(param_1,0);
  FUN_004363d4(param_1,0);
  FUN_004363fc(param_1,0x140);
  FUN_00436420(param_1,0xf0);
  piVar1 = FUN_0042734c((int *)&PTR_FUN_0041fb74,'\x01',extraout_ECX_00);
  param_1[0x90] = (int)piVar1;
  uVar5 = 0x31;
  uVar2 = (**(code **)PTR_DAT_00483910)();
  (**(code **)(*piVar1 + 0x40))(piVar1,uVar2,*piVar1,uVar5);
  uVar2 = (**(code **)PTR_DAT_00483910)();
  (**(code **)(*(int *)param_1[0x90] + 0x34))((int *)param_1[0x90],uVar2);
  iVar3 = param_1[0x90];
  *(int **)(iVar3 + 0x14) = param_1;
  *(code **)(iVar3 + 0x10) = FUN_0044f4a8;
  piVar1 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX_01);
  param_1[0x8e] = (int)piVar1;
  FUN_0043581c(piVar1,(int)param_1);
  *(undefined1 *)(param_1 + 0x8a) = 7;
  *(undefined1 *)((int)param_1 + 0x229) = 2;
  *(undefined1 *)((int)param_1 + 0x22b) = 0;
  *(undefined1 *)((int)param_1 + 0x231) = 3;
  *(undefined1 *)(param_1 + 0x91) = 0;
  param_1[0x97] = *(int *)(DAT_00484be4 + 0x40);
  *(undefined1 *)((int)param_1 + 0x235) = 1;
  iVar3 = FUN_004033c0(param_1);
  param_1[0x2e] = iVar3;
  *(undefined1 *)((int)param_1 + 0x2e1) = 0xff;
  param_1[0xbb] = 0;
  FUN_0044f80c(param_1,0,extraout_ECX_02);
  FUN_00436df4((int)param_1,'\0');
  FUN_00436d5c((int)param_1,'\0');
  FUN_0043d54c((int)param_1,'\x01');
  FUN_00453e70(DAT_00484be4,param_1);
  param_1[0xb9] = 10;
  if (cVar4 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = 0x32;
  }
  return param_1;
}


