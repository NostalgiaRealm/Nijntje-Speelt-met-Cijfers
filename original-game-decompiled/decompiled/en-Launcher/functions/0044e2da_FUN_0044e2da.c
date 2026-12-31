
/* ==== FUN_0044e2da @ 0044e2da ==== 
 * signature: undefined __register FUN_0044e2da(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044e2da-0044e3e3
 */

void FUN_0044e2da(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_c;
  
  pcStack_24 = (code *)0x44e2f4;
  piVar2 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = FUN_00436644(param_1);
  iVar4 = param_1[0x82];
  uVar3 = FUN_0044d8ac(iVar4);
  if (((char)uVar3 == '\0') || (*(int *)(iVar4 + 0x10) <= local_c)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_c = *(int *)(iVar4 + 0x10);
    FUN_0044ddfc(iVar4,0);
  }
  iVar4 = FUN_0043a13c((int)param_1);
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      piVar5 = (int *)FUN_0043a100((int)param_1,iVar7);
      iVar6 = FUN_0043a100((int)param_1,iVar7);
      FUN_004178b4(piVar2,iVar6);
      FUN_004363b0(piVar5,(local_c - piVar5[0x12]) - piVar5[0x10]);
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = piVar2[2];
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      uVar3 = 0;
      iVar6 = FUN_00417a10(piVar2,iVar7);
      FUN_00437dd8(iVar6,0xb03e,0,uVar3);
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (bVar1) {
    FUN_0044d6f4(param_1[0x82]);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0044e3eb;
  pcStack_28 = (code *)0x44e3e3;
  FUN_00403478(piVar2);
  return;
}


