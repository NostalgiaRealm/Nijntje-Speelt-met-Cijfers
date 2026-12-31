
/* ==== FUN_00422f90 @ 00422f90 ==== 
 * signature: undefined1 __register FUN_00422f90(int * param_1, int * param_2)
 * body: 00422f90-004230a9
 */

undefined1 FUN_00422f90(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x422fa8;
    iVar4 = FUN_004033c0(param_1);
    puStack_20 = (undefined1 *)0x422fb1;
    iVar5 = FUN_004033c0(param_2);
    if (iVar4 == iVar5) {
      bVar1 = true;
      goto LAB_00422fbb;
    }
  }
  bVar1 = false;
LAB_00422fbb:
  puStack_20 = (undefined1 *)0x422fc5;
  cVar2 = (**(code **)(*param_1 + 0x1c))();
  if (cVar2 == '\0') {
    puStack_20 = (undefined1 *)0x422fd0;
    cVar2 = (**(code **)(*param_2 + 0x1c))();
    if (cVar2 == '\0') {
      if (!bVar1) {
        return 0;
      }
      puStack_20 = (undefined1 *)0x42300e;
      puVar6 = (undefined4 *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX);
      pcStack_24 = thunk_FUN_00403bcc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x423029;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*param_1 + 0x44))(param_1,puVar6);
      pcStack_2c = (code *)0x423035;
      piVar7 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX_00);
      pcStack_30 = thunk_FUN_00403bcc;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      (**(code **)(*param_2 + 0x44))(param_2,piVar7);
      iVar4 = (**(code **)*puVar6)();
      iVar5 = (**(code **)*piVar7)();
      if (extraout_EDX_00 == extraout_EDX && iVar5 == iVar4) {
        uVar8 = (**(code **)*puVar6)();
        FUN_00408300((int *)puVar6[1],(int *)piVar7[1],uVar8);
      }
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_004230b1;
      pcStack_30 = (code *)0x4230a9;
      uVar3 = FUN_00403478(piVar7);
      return uVar3;
    }
  }
  puStack_20 = (undefined1 *)0x422fdb;
  cVar2 = (**(code **)(*param_1 + 0x1c))();
  if (cVar2 != '\0') {
    puStack_20 = (undefined1 *)0x422fe6;
    (**(code **)(*param_2 + 0x1c))();
  }
  uVar3 = FUN_004230ce();
  return uVar3;
}


