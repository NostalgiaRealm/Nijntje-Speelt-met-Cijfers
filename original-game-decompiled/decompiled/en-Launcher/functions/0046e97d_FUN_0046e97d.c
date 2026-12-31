
/* ==== FUN_0046e97d @ 0046e97d ==== 
 * signature: int * __register FUN_0046e97d(int * param_1, char param_2, int param_3, int param_4)
 * body: 0046e97d-0046e97f
 */

int * FUN_0046e97d(int *param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char extraout_DL;
  char cVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  int iStack_10;
  
  cVar5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    cVar5 = extraout_DL;
  }
  param_1[0x19] = param_3;
  param_1[1] = param_4;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0xa1) = 0x17;
  *(undefined1 *)((int)param_1 + 0xb1) = 0xff;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iStack_10 = -1;
  iVar1 = FUN_00470e54((int)param_1);
  uVar4 = extraout_ECX_00;
  if (-1 < iVar1 + -1) {
    iVar6 = 0;
    do {
      iVar2 = FUN_00470e9c((int)param_1,iVar6);
      uVar4 = extraout_ECX_01;
      if (iStack_10 < *(int *)(iVar2 + 8)) {
        iVar2 = FUN_00470e9c((int)param_1,iVar6);
        iStack_10 = *(int *)(iVar2 + 8);
        uVar4 = extraout_ECX_02;
      }
      iVar6 = iVar6 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  param_1[2] = iStack_10 + 1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',uVar4);
  param_1[0x1f] = iVar1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_03);
  param_1[3] = iVar1;
  piVar3 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_04);
  param_1[0x4c] = (int)piVar3;
  FUN_00426d64(piVar3,*(byte *)(param_3 + 0x19c));
  FUN_00471f58((int)param_1,0x20);
  FUN_00471d34((int)param_1,0x20);
  FUN_00471d08((int)param_1,0x20);
  FUN_00471ccc((int)param_1,0x20);
  *(undefined1 *)(param_1 + 0x16) = 1;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)(param_3 + 0x280) = 1;
  if (cVar5 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffd4;
  }
  return param_1;
}


