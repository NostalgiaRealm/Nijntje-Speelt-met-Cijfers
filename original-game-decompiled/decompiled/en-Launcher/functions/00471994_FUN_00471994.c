
/* ==== FUN_00471994 @ 00471994 ==== 
 * signature: undefined __register FUN_00471994(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00471994-00471a4d
 */

void FUN_00471994(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  
  puStack_3c = (undefined1 *)0x4719af;
  piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x4719ce;
  puStack_3c = &stack0xfffffffc;
  uVar2 = FUN_00425ea0(*(int *)(param_1 + 0x130));
  pcStack_48 = (code *)0x4719d8;
  FUN_00426d64(piVar1,(byte)uVar2);
  pcStack_48 = (code *)0x4719e4;
  piVar3 = FUN_004580bc((int *)&PTR_FUN_00457e54,'\x01',extraout_ECX);
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  (**(code **)(*piVar3 + 0x54))(piVar3,param_3);
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  (**(code **)(*piVar1 + 0x40))(piVar1,uVar2);
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  (**(code **)(*piVar1 + 0x34))(piVar1,uVar2);
  piVar4 = piVar3;
  piVar1 = (int *)FUN_00425db4(piVar1,extraout_EDX,extraout_ECX_00);
  FUN_00421454(piVar1,0,0,piVar4);
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_00471a55;
  pcStack_4c = (code *)0x471a4d;
  FUN_00403478(piVar3);
  return;
}


