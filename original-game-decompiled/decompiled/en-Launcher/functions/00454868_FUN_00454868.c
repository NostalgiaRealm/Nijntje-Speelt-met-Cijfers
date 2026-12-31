
/* ==== FUN_00454868 @ 00454868 ==== 
 * signature: undefined __register FUN_00454868(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00454868-004548e1;004548e9-004548ec
 */

void FUN_00454868(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  pcStack_1c = (code *)0x45487d;
  local_14 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  uVar2 = FUN_00454810();
  puVar1 = puStack_18;
  if ((char)uVar2 != '\0') {
    puStack_18 = (undefined1 *)0x45488e;
    local_c = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',puVar1);
    pcStack_1c = thunk_FUN_00403bcc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004546c4('\x01',extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    FUN_004546c4('\x02',extraout_EDX_00,puVar3,(int)&stack0xfffffffc);
    FUN_004546c4('\x03',extraout_EDX_01,puVar4,(int)&stack0xfffffffc);
    FUN_004546c4('\x04',extraout_EDX_02,puVar5,(int)&stack0xfffffffc);
    FUN_004546c4('\x05',extraout_EDX_03,puVar6,(int)&stack0xfffffffc);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x4548e9;
    pcStack_1c = (code *)0x4548e1;
    FUN_00403478(local_c);
    return;
  }
  return;
}


