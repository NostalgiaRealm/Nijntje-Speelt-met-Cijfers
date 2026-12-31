
/* ==== FUN_00439cd4 @ 00439cd4 ==== 
 * signature: undefined __register FUN_00439cd4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00439cd4-00439d98
 */

void FUN_00439cd4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x439cec;
  piVar1 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar2 = FUN_00436644(param_1);
  iVar3 = FUN_0043a13c((int)param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_0043a100((int)param_1,iVar6);
      if (piVar4[1] == param_1[1]) {
        iVar5 = FUN_0043a100((int)param_1,iVar6);
        FUN_004178b4(piVar1,iVar5);
        FUN_004363b0(piVar4,(iVar2 - piVar4[0x12]) - piVar4[0x10]);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar2 = piVar1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      uVar7 = 0;
      iVar6 = FUN_00417a10(piVar1,iVar3);
      FUN_00437dd8(iVar6,0xb03e,0,uVar7);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00439da0;
  pcStack_24 = (code *)0x439d98;
  FUN_00403478(piVar1);
  return;
}


