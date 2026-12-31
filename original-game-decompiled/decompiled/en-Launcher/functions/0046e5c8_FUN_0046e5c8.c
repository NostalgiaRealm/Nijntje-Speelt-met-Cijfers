
/* ==== FUN_0046e5c8 @ 0046e5c8 ==== 
 * signature: undefined __register FUN_0046e5c8(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 0046e5c8-0046e67f
 */

void FUN_0046e5c8(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar6;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x46e5dd;
  piVar1 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_0046b8c8);
  if ((char)uVar2 == '\0') {
    iVar3 = FUN_00470eec((int)param_2);
    if (-1 < iVar3 + -1) {
      iVar5 = 0;
      do {
        puVar6 = &stack0xfffffffc;
        iVar4 = FUN_00470ef4((int)param_2,iVar5);
        FUN_0046e568(iVar4,extraout_EDX_00,extraout_ECX_00,(int)puVar6);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else {
    iVar3 = FUN_0046d1cc((int)param_2);
    if (-1 < iVar3 + -1) {
      iVar5 = 0;
      do {
        puVar6 = &stack0xfffffffc;
        iVar4 = FUN_0046d1d8((int)param_2,iVar5);
        FUN_0046e568(iVar4,extraout_EDX,extraout_ECX,(int)puVar6);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar5 = 0;
    do {
      iVar4 = FUN_00417a10(piVar1,iVar5);
      *(int *)(iVar4 + 8) = iVar5;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046e687;
  pcStack_1c = (code *)0x46e67f;
  FUN_00403478(piVar1);
  return;
}


