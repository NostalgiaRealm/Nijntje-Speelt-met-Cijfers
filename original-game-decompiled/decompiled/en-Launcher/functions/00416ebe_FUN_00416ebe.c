
/* ==== FUN_00416ebe @ 00416ebe ==== 
 * signature: undefined __register FUN_00416ebe(int * param_1, char param_2, int param_3, char param_4)
 * body: 00416ebe-00416ebf
 */

void FUN_00416ebe(int *param_1,char param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_38;
  code *pcStackY_34;
  code *pcStackY_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  int iStack_10;
  
  if (param_2 != '\0') {
    pcStackY_30 = (code *)0x416ed5;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  pcStackY_30 = (code *)0x416ee8;
  FUN_00403448(param_1,'\0',param_3);
  pcStackY_30 = (code *)0x416ef4;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  pcStackY_30 = (code *)0x416f04;
  FUN_00416dac(DAT_00484860);
  pcStackY_34 = thunk_FUN_00403bcc;
  uStackY_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_38;
  iStack_10 = param_3;
  if (param_3 == 0) {
    iStack_10 = *(int *)(DAT_00484860 + 0x20);
  }
  iVar1 = *(int *)(*(int *)(DAT_00484860 + 4) + 8);
  pcStackY_30 = (code *)&stack0xfffffffc;
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    pcStackY_30 = (code *)&stack0xfffffffc;
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(DAT_00484860 + 4),iVar4);
      uVar3 = FUN_004168e8(iVar2,iStack_10);
      if ((char)uVar3 != '\0') {
        FUN_004178b4((int *)param_1[1],iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((param_4 != '\0') && (iVar1 = *(int *)(*(int *)(DAT_00484860 + 4) + 8), -1 < iVar1 + -1)) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(DAT_00484860 + 4),iVar4);
      if (*(char *)(iVar2 + 0x10) != '\0') {
        FUN_004178b4((int *)param_1[1],iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStackY_38;
  pcStackY_30 = FUN_00416fc6;
  pcStackY_34 = (code *)0x416fbe;
  FUN_00416e64(DAT_00484860);
  return;
}


