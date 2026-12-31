
/* ==== FUN_00444482 @ 00444482 ==== 
 * signature: undefined __register FUN_00444482(int * param_1, int * param_2)
 * body: 00444482-00444483
 */

void FUN_00444482(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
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
    iVar1 = FUN_00443c60(param_1);
    puStack_20 = (undefined1 *)0x4444a5;
    iVar2 = FUN_00443c60(param_2);
    if (iVar1 == iVar2) {
      puStack_20 = (undefined1 *)0x4444b9;
      iVar1 = FUN_00443c60(param_1);
      uVar5 = extraout_ECX;
      if (iVar1 == 0) {
        puStack_20 = (undefined1 *)0x4444c4;
        iVar1 = FUN_00443c60(param_2);
        uVar5 = extraout_ECX_00;
        if (iVar1 == 0) {
          FUN_00444567();
          return;
        }
      }
      puStack_20 = (undefined1 *)0x4444dd;
      puVar3 = (undefined4 *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',uVar5);
      pcStack_24 = thunk_FUN_00403bcc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x4444f8;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*param_1 + 0x3c))(param_1,puVar3);
      pcStack_2c = (code *)0x444504;
      piVar4 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX_01);
      pcStack_30 = thunk_FUN_00403bcc;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      (**(code **)(*param_2 + 0x3c))(param_2,piVar4);
      FUN_00444440(puVar3,piVar4);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0044454a;
      pcStack_30 = (code *)0x444542;
      FUN_00403478(piVar4);
      return;
    }
  }
  FUN_00444567();
  return;
}


