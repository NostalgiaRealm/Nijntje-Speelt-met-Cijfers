
/* ==== FUN_00444484 @ 00444484 ==== 
 * signature: undefined1 __register FUN_00444484(int * param_1, int * param_2)
 * body: 00444484-00444542
 */

undefined1 FUN_00444484(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x44449c;
    iVar2 = FUN_00443c60(param_1);
    puStack_20 = (undefined1 *)0x4444a5;
    iVar3 = FUN_00443c60(param_2);
    if (iVar2 == iVar3) {
      puStack_20 = (undefined1 *)0x4444b9;
      iVar2 = FUN_00443c60(param_1);
      uVar6 = extraout_ECX;
      if (iVar2 == 0) {
        puStack_20 = (undefined1 *)0x4444c4;
        iVar2 = FUN_00443c60(param_2);
        uVar6 = extraout_ECX_00;
        if (iVar2 == 0) {
          uVar1 = FUN_00444567();
          return uVar1;
        }
      }
      puStack_20 = (undefined1 *)0x4444dd;
      puVar4 = (undefined4 *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',uVar6);
      pcStack_24 = thunk_FUN_00403bcc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x4444f8;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*param_1 + 0x3c))(param_1,puVar4);
      pcStack_2c = (code *)0x444504;
      piVar5 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX_01);
      pcStack_30 = thunk_FUN_00403bcc;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      (**(code **)(*param_2 + 0x3c))(param_2,piVar5);
      FUN_00444440(puVar4,piVar5);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0044454a;
      pcStack_30 = (code *)0x444542;
      uVar1 = FUN_00403478(piVar5);
      return uVar1;
    }
  }
  uVar1 = FUN_00444567();
  return uVar1;
}


