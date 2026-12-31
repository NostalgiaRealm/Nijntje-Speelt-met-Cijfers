
/* ==== FUN_00443862 @ 00443862 ==== 
 * signature: undefined __register FUN_00443862(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00443862-00443863
 */

void FUN_00443862(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  param_1[0x13] = iVar1;
  if (((param_1[0xc] < 1) || (0x8000 < param_1[0xc])) ||
     (uVar3 = extraout_ECX, uVar4 = extraout_EDX, param_1[0xd] < 1)) {
    FUN_004060dc((undefined4 *)PTR_PTR_004838c0,(int *)&puStack_8);
    piVar2 = FUN_0040c080((int *)&DAT_0041560c,'\x01',puStack_8);
    FUN_00403c04((int)piVar2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  param_1[0xe] = 4;
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  FUN_00444370(param_1,CONCAT31((int3)((uint)uVar4 >> 8),2),uVar3);
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  param_1[0x11] = 0x1fffffff;
  param_1[0x12] = 0x1fffffff;
  piVar2 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_01);
  param_1[0x14] = (int)piVar2;
  FUN_00443930((int)param_1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00443918;
  pcStack_14 = (code *)0x443910;
  FUN_004041c8((int *)&puStack_8);
  return;
}


