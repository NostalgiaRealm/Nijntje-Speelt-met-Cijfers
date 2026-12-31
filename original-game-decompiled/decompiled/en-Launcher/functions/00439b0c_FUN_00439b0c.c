
/* ==== FUN_00439b0c @ 00439b0c ==== 
 * signature: undefined __register FUN_00439b0c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00439b0c-00439bea;00439bf2-00439c0e
 */

void FUN_00439b0c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  puVar10 = &stack0xfffffffc;
  if ((((char)param_1[0x6a] != '\0') && (*(char *)((int)param_1 + 0x1a7) != '\0')) &&
     (param_1[0x5f] != 0)) {
    puStack_1c = (undefined1 *)0x439b50;
    (**(code **)(*(int *)param_1[0x5f] + 0x2c))((int *)param_1[0x5f],0);
  }
  pcStack_20 = (code *)0x439b56;
  puStack_1c = &stack0xfffffffc;
  uVar2 = FUN_00439ab8();
  puVar1 = puStack_1c;
  if ((char)uVar2 != '\0') {
    puStack_1c = (undefined1 *)0x439b6d;
    (**(code **)(*param_1 + 0x8c))(param_1,param_3);
    puStack_1c = (undefined1 *)0x439b79;
    piVar3 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX);
    pcStack_20 = thunk_FUN_00403bcc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_00439948(1,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    FUN_00439948(2,extraout_EDX_01,puVar4,(int)&stack0xfffffffc);
    FUN_00439948(3,extraout_EDX_02,puVar5,(int)&stack0xfffffffc);
    FUN_00439948(4,extraout_EDX_03,puVar6,(int)&stack0xfffffffc);
    FUN_00439948(5,extraout_EDX_04,puVar7,(int)&stack0xfffffffc);
    FUN_00439948(6,extraout_EDX_05,puVar8,(int)&stack0xfffffffc);
    FUN_00439948(0,extraout_EDX_06,puVar9,(int)&stack0xfffffffc);
    FUN_00403674(param_1,extraout_EDX_07,puVar10);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x439bf2;
    pcStack_20 = (code *)0x439bea;
    FUN_00403478(piVar3);
    return;
  }
  if (*(char *)((int)param_1 + 0x1a6) != '\0') {
    puStack_1c = (undefined1 *)0x439c0a;
    FUN_00403674(param_1,extraout_EDX,puVar1);
  }
  return;
}


