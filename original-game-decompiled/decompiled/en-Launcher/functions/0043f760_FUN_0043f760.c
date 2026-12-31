
/* ==== FUN_0043f760 @ 0043f760 ==== 
 * signature: undefined __register FUN_0043f760(int * param_1, char param_2, int param_3)
 * body: 0043f760-0043f86b
 */

void FUN_0043f760(int *param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  
  if (param_2 != '\0') {
    pcStack_30 = (code *)0x43f775;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  pcStack_30 = (code *)0x43f788;
  FUN_00403448(param_1,'\0',param_3);
  param_1[3] = 4;
  param_1[5] = param_3;
  param_1[0x1c] = 0x40000;
  param_1[6] = 0xc;
  if ((*(char *)(param_3 + 0x5b) == '\x01') || (*(char *)(param_3 + 0x5b) == '\x02')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 7) = uVar1;
  pcStack_30 = (code *)0x43f7d8;
  iVar2 = FUN_0043f108((int *)FUN_00433848,'\x01',(int)param_1);
  param_1[0x19] = iVar2;
  pcStack_30 = (code *)0x43f7ea;
  piVar3 = FUN_00420fb4((int *)&PTR_FUN_0041f2a0,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar3;
  pcStack_30 = (code *)0x43f7fe;
  uVar4 = FUN_00427ba8(0,0xffffff);
  pcStack_30 = (code *)0x43f807;
  FUN_00421130(piVar3,uVar4);
  pcStack_30 = (code *)0x43f80f;
  FUN_0043f930((int)param_1);
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  iVar2 = FUN_0043a13c(param_3);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      uVar6 = 0;
      uVar4 = FUN_0043a100(param_3,iVar5);
      (**(code **)(*param_1 + 8))(param_1,uVar4,3,uVar6);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0043f33c(param_1[0x19]);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0043f873;
  pcStack_34 = (code *)0x43f86b;
  FUN_0043f934((int)param_1);
  return;
}


