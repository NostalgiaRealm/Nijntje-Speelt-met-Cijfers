
/* ==== FUN_004805e0 @ 004805e0 ==== 
 * signature: undefined __register FUN_004805e0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004805e0-00480731
 */

void FUN_004805e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  
  pcStack_44 = (code *)0x4805fc;
  FUN_00436b50((int *)param_1[0xbe],0,param_3);
  pcStack_44 = (code *)0x48060c;
  FUN_0046db00(param_1[0xbe],'\0');
  iVar1 = param_1[0x11];
  iVar2 = param_1[0x10];
  pcStack_44 = (code *)0x48063c;
  piVar3 = FUN_00457890((int *)&PTR_FUN_0045781c,'\x01',extraout_ECX);
  pcStack_48 = thunk_FUN_00403bcc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_44 = (code *)&stack0xfffffffc;
  FUN_00457a58((int)piVar3);
  FUN_00457a8c((int)piVar3);
  do {
    while( true ) {
      iVar4 = FUN_004579f8((int)piVar3);
      FUN_00402d28(iVar4);
      uVar5 = FUN_00402b2c();
      uVar6 = FUN_00402b2c();
      iVar4 = FUN_00402b2c();
      iVar7 = FUN_00402b2c();
      (**(code **)(*param_1 + 0x84))(param_1,iVar7 + iVar2,iVar4 + iVar1,uVar6,uVar5);
      FUN_0045610c(*(int *)PTR_DAT_00483a70,extraout_EDX,extraout_ECX_00);
      uVar8 = FUN_004579f8((int)piVar3);
      if (extraout_EDX_00 == 0) break;
      if (-1 < extraout_EDX_00) goto LAB_0048071c;
    }
  } while (uVar8 < 400);
LAB_0048071c:
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_00480739;
  pcStack_48 = (code *)0x480731;
  FUN_00403478(piVar3);
  return;
}


