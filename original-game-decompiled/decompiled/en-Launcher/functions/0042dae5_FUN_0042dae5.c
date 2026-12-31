
/* ==== FUN_0042dae5 @ 0042dae5 ==== 
 * signature: undefined __register FUN_0042dae5(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 0042dae5-0042dae7
 */

void FUN_0042dae5(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint *in_FS_OFFSET;
  int iVar8;
  uint uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int *piStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_14 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_28;
  iVar8 = 2;
  uStack_10 = param_3;
  uStack_c = param_2;
  piStack_8 = param_1;
  uVar2 = (**(code **)*param_4)();
  iVar4 = extraout_EDX;
  uVar3 = FUN_00419650(param_4);
  uVar2 = FUN_00405144(uVar2 - uVar3,(iVar4 - extraout_EDX_00) - (uint)(uVar2 < uVar3),extraout_ECX,
                       iVar8);
  FUN_00404814((int *)&puStack_14,uVar2);
  iVar4 = FUN_00404488((int)puStack_14);
  puVar1 = puStack_14;
  if (0 < iVar4) {
    uVar5 = FUN_00403604(param_4,(int)&PTR_FUN_00415d78);
    if ((char)uVar5 == '\0') {
      piStack_18 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX_00);
    }
    else {
      piStack_18 = param_4;
    }
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = (uint)&stack0xffffffcc;
    if (piStack_18 != param_4) {
      uVar3 = (**(code **)*param_4)();
      iVar4 = extraout_EDX_01;
      uVar6 = FUN_00419650(param_4);
      uVar2 = uVar3 - uVar6;
      FUN_004198ec(piStack_18,param_4,extraout_ECX_01,uVar2,
                   (iVar4 - extraout_EDX_02) - (uint)(uVar3 < uVar6));
      FUN_00419670(piStack_18,extraout_EDX_03,extraout_ECX_02,0,0);
    }
    iVar4 = (**(code **)*piStack_18)();
    iVar8 = FUN_00419650(piStack_18);
    iVar4 = iVar4 - iVar8;
    iVar8 = FUN_00419650(piStack_18);
    iVar8 = piStack_18[1] + iVar8;
    pcVar7 = FUN_00404688(puStack_14);
    FUN_0041d2cc(iVar8,pcVar7,iVar4);
    *in_FS_OFFSET = uVar2;
    if (param_4 != piStack_18) {
      FUN_00403478(piStack_18);
    }
    return;
  }
  (**(code **)(*piStack_8 + 4))(piStack_8,uStack_c,uStack_10);
  *in_FS_OFFSET = (uint)puVar1;
  pcStack_24 = FUN_0042dc4f;
  uStack_28 = 0x42dc47;
  FUN_004041c8((int *)&puStack_14);
  return;
}


