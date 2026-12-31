
/* ==== FUN_00435668 @ 00435668 ==== 
 * signature: undefined __register FUN_00435668(void)
 * body: 00435668-004356dd;004356e5-00435705
 */

void FUN_00435668(void)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x435678;
  local_c = (undefined4 *)FUN_00417d7c(DAT_00484b90);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x4356a3;
      local_10 = (int *)FUN_00417a10(local_c,local_8);
      puStack_20 = (undefined1 *)0x4356ae;
      cVar2 = FUN_004217c0((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_00403bcc;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_004357e8(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x4356e5;
        pcStack_24 = (code *)0x4356dd;
        FUN_0042181c((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043570d;
  pcStack_18 = (code *)0x435705;
  FUN_00417de0(DAT_00484b90);
  return;
}


