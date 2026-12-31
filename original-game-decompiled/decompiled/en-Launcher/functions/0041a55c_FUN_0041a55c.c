
/* ==== FUN_0041a55c @ 0041a55c ==== 
 * signature: undefined __register FUN_0041a55c(void)
 * body: 0041a55c-0041a664;0041a6be-0041a6d5
 */

void FUN_0041a55c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x41a56f;
  (**(code **)(*DAT_0048484c + 0x14))();
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x41a587;
  puStack_20 = &stack0xfffffffc;
  piVar1 = (int *)FUN_00417d7c(DAT_00484868);
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if (piVar1[2] < 1) {
    *in_FS_OFFSET = uStack_34;
    pcStack_2c = FUN_0041a6dd;
    pcStack_30 = (code *)0x41a6d5;
    FUN_00417de0(DAT_00484868);
    return;
  }
  puStack_38 = (undefined1 *)0x41a5ad;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX);
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_44 = (code *)0x41a5ca;
  puStack_38 = &stack0xfffffffc;
  piVar2 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  pcStack_48 = thunk_FUN_00403bcc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iVar8 = 0;
  pcStack_44 = (code *)&stack0xfffffffc;
  do {
    while( true ) {
      if (piVar1[2] <= iVar8) {
        *in_FS_OFFSET = uStack_4c;
        pcStack_44 = FUN_0041a66c;
        pcStack_48 = (code *)0x41a664;
        FUN_00403478(piVar2);
        return;
      }
      piVar3 = (int *)FUN_00417a10(piVar1,iVar8);
      iVar4 = FUN_0041755c(piVar3[4]);
      uVar6 = extraout_ECX_01;
      uVar7 = extraout_EDX;
      if (iVar4 == 0) break;
LAB_0041a60a:
      if (iVar4 != 0) {
        uVar6 = FUN_0041a414(iVar4,(char *)piVar3[5]);
        (**(code **)*piVar3)(piVar3,uVar6);
        uVar6 = extraout_ECX_03;
        uVar7 = extraout_EDX_01;
      }
      FUN_0041a4dc(piVar3[1],uVar7,uVar6,(int)&stack0xfffffffc);
      FUN_00417900(piVar1,iVar8);
      FUN_00403478(piVar3);
    }
    uVar5 = FUN_004147d8((int *)piVar3[1],(undefined4 *)piVar3[3]);
    uVar6 = extraout_ECX_02;
    uVar7 = extraout_EDX_00;
    if (uVar5 != 0) goto LAB_0041a60a;
    FUN_0041a514(piVar3[1],extraout_EDX_00,extraout_ECX_02,(int)&stack0xfffffffc);
    iVar8 = iVar8 + 1;
  } while( true );
}


