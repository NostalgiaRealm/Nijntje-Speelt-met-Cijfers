
/* ==== FUN_0046cd69 @ 0046cd69 ==== 
 * signature: undefined __register FUN_0046cd69(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046cd69-0046cd6b
 */

void FUN_0046cd69(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  pcStack_28 = (code *)0x46cd83;
  piVar1 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  iVar2 = FUN_00472adc(*(int *)(param_4 + -0x10),param_1);
  while( true ) {
    piVar6 = *(int **)(iVar2 + 4);
    uVar3 = FUN_00403604(piVar6,(int)&PTR_FUN_0046b838);
    if ((char)uVar3 == '\0') break;
    FUN_004178b4(piVar1,(int)piVar6);
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = piVar1[2];
  iStack_10 = 0;
  iStack_c = 0;
  while( true ) {
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        *in_FS_OFFSET = uStack_30;
        pcStack_28 = FUN_0046cf03;
        pcStack_2c = (code *)0x46cefb;
        FUN_00403478(piVar1);
        return;
      }
      iVar4 = FUN_00417a10(piVar1,iVar2);
      iStack_10 = iStack_10 + *(int *)(iVar4 + 0x40);
      iStack_c = iStack_c + *(int *)(iVar4 + 0x48);
      iStack_18 = *(int *)(param_4 + -8) - iStack_10;
      iStack_14 = *(int *)(param_4 + -0xc) - iStack_c;
      iVar7 = *(int *)(iVar4 + 0x34);
      if (*(char *)(iVar4 + 0x11) != '\0') {
        iVar7 = 0;
      }
      if ((iVar7 < 0) || (*(int *)(iVar4 + 0x1c) <= iVar7)) {
        iVar5 = 0;
      }
      else {
        iVar5 = CONCAT31((int3)((uint)iStack_14 >> 8),1);
      }
    } while ((char)iVar5 == '\0');
    if (*(char *)(iVar4 + 0x52) == '\0') {
      iStack_18 = iStack_18 - *(int *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x28);
      iStack_14 = iStack_14 - iVar5;
    }
    if (*(char *)(iVar4 + 0x3c) != '\0') {
      if (*(int *)(iVar4 + 0x18) != 0) {
        FUN_00402d28(iVar5);
        iVar5 = FUN_00402b2c();
        iStack_18 = iVar5;
      }
      if (*(int *)(iVar4 + 0x2c) != 0) {
        FUN_00402d28(iVar5);
        iStack_14 = FUN_00402b2c();
      }
    }
    if ((((iStack_18 < 0) || (*(int *)(iVar4 + 0x14) <= iStack_18)) || (iStack_14 < 0)) ||
       (*(int *)(iVar4 + 0x30) <= iStack_14)) break;
    iVar7 = FUN_00470dec(iVar4,iVar7);
    piVar6 = (int *)FUN_00425db4(*(int **)(iVar4 + 0x130),extraout_EDX,extraout_ECX);
    iVar7 = FUN_004218b0(piVar6,iStack_18 + iVar7,iStack_14);
    if (iVar7 != 0xffffff) {
      FUN_00403cb0();
      FUN_0046cf05();
      return;
    }
  }
  FUN_00403cb0();
  FUN_0046cf05();
  return;
}


