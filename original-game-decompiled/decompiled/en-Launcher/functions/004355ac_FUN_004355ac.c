
/* ==== FUN_004355ac @ 004355ac ==== 
 * signature: undefined __register FUN_004355ac(void)
 * body: 004355ac-0043561e;0043563c-0043565b
 */

void FUN_004355ac(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_18 = (code *)0x4355bc;
  local_c = (undefined4 *)FUN_00417d7c(DAT_00484b90);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    pcStack_18 = (code *)&stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x4355ee;
      local_14 = (int *)FUN_00417a10(local_c,local_8);
      puStack_24 = (undefined1 *)0x4355f9;
      cVar1 = FUN_004217c0((int)local_14);
      if (cVar1 != '\0') {
        pcStack_28 = thunk_FUN_00403bcc;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_004357e8(local_14);
        FUN_00403cb0();
        puStack_24 = (undefined1 *)0x43561d;
        FUN_00403cb0();
        FUN_00435663();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00435663;
  pcStack_1c = (code *)0x43565b;
  FUN_00417de0(DAT_00484b90);
  return;
}


