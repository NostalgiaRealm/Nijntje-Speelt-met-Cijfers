
/* ==== FUN_00458550 @ 00458550 ==== 
 * signature: undefined __register FUN_00458550(int param_1)
 * body: 00458550-004585ce;004585d6-004585da
 */

void FUN_00458550(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_29c;
  code *pcStack_298;
  undefined1 *puStack_294;
  undefined4 local_28c [46];
  int local_1d4 [2];
  undefined4 local_1cc;
  undefined4 local_164;
  undefined4 local_160;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    puStack_294 = (undefined1 *)0x45856f;
    FUN_00458344(param_1,local_28c);
    pcStack_298 = thunk_FUN_00403bcc;
    uStack_29c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_29c;
    local_1cc = 0;
    puStack_294 = &stack0xfffffffc;
    FUN_0045afe8(local_1d4);
    *(undefined4 *)(param_1 + 0x30) = local_164;
    *(undefined4 *)(param_1 + 0x34) = local_160;
    iVar1 = FUN_004597e8(local_1d4);
    *(char *)(param_1 + 0x41) = '\x01' - (iVar1 == 0);
    *in_FS_OFFSET = uStack_29c;
    puStack_294 = (undefined1 *)0x4585d6;
    pcStack_298 = (code *)0x4585ce;
    FUN_00458320((int)local_28c);
    return;
  }
  return;
}


