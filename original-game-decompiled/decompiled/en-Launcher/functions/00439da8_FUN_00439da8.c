
/* ==== FUN_00439da8 @ 00439da8 ==== 
 * signature: undefined __register FUN_00439da8(int * param_1)
 * body: 00439da8-00439e8e
 */

void FUN_00439da8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  undefined3 uVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x439dbf;
  iVar1 = FUN_0043a13c((int)param_1);
  if (iVar1 != 0) {
    pcStack_20 = (code *)0x439dd3;
    piVar2 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX);
    pcStack_20 = (code *)0x439dde;
    FUN_00439ca4((int)param_1);
    pcStack_24 = thunk_FUN_00403bcc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    iVar1 = FUN_0043a13c((int)param_1);
    uVar5 = extraout_ECX_00;
    uVar6 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar8 = 0;
      do {
        iVar3 = FUN_0043a100((int)param_1,iVar8);
        uVar5 = extraout_ECX_01;
        uVar6 = extraout_EDX_00;
        if ((byte)(*(char *)(iVar3 + 0x5b) - 3U) < 2) {
          iVar3 = FUN_0043a100((int)param_1,iVar8);
          FUN_004178b4(piVar2,iVar3);
          uVar5 = extraout_ECX_02;
          uVar6 = extraout_EDX_01;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00403674(param_1,uVar6,uVar5);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00439e96;
    while (0 < piVar2[2]) {
      pcStack_24 = (code *)0x439e4f;
      piVar4 = (int *)FUN_00417a10(piVar2,piVar2[2] + -1);
      uVar7 = (undefined3)((uint)extraout_EDX_02 >> 8);
      if (*(char *)((int)piVar4 + 0x5b) == '\x03') {
        pcStack_24 = (code *)0x439e5c;
        FUN_00436154(piVar4,CONCAT31(uVar7,4),extraout_ECX_03);
      }
      else {
        pcStack_24 = (code *)0x439e65;
        FUN_00436154(piVar4,CONCAT31(uVar7,3),extraout_ECX_03);
      }
      pcStack_24 = (code *)0x439e74;
      FUN_00417900(piVar2,piVar2[2] + -1);
    }
    pcStack_24 = (code *)0x439e86;
    FUN_00403478(piVar2);
    pcStack_24 = (code *)0x439e8e;
    FUN_00439cac((int)param_1);
    return;
  }
  return;
}


