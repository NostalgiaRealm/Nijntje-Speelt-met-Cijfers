
/* ==== FUN_004177cd @ 004177cd ==== 
 * signature: undefined __register FUN_004177cd(undefined4 * param_1, undefined4 param_2)
 * body: 004177cd-004177cf
 */

void FUN_004177cd(undefined4 *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  char cStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  puVar2 = &stack0xfffffffc;
  puStack_14 = (undefined1 *)0x4177e6;
  uStack_c = param_2;
  puStack_8 = param_1;
  (**(code **)(*DAT_0048484c + 0x14))();
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  cStack_e = (*(ushort *)(puStack_8 + 7) & 0x201) == 0;
  puStack_14 = &stack0xfffffffc;
  if ((bool)cStack_e) {
    pcStack_20 = (code *)0x41781b;
    puStack_14 = &stack0xfffffffc;
    FUN_00417644();
  }
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)FUN_004033c0(puStack_8);
  uStack_d = FUN_00417728(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  if (cStack_e != '\0') {
    FUN_0041769c();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00417866;
  if (cStack_e != '\0') {
    pcStack_24 = (code *)0x41785e;
    FUN_004176cc();
  }
  return;
}


