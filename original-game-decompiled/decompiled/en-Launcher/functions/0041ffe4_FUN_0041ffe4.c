
/* ==== FUN_0041ffe4 @ 0041ffe4 ==== 
 * signature: undefined __register FUN_0041ffe4(void)
 * body: 0041ffe4-00420080
 */

void FUN_0041ffe4(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  local_8 = 0;
  pcStack_18 = (code *)0x41fffb;
  puVar1 = (undefined4 *)FUN_00417d7c(DAT_004848e8);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  while (local_8 < (int)puVar1[2]) {
    iVar3 = FUN_00417a10(puVar1,local_8);
    FUN_004215b0(iVar3);
    local_8 = local_8 + 1;
    FUN_00421944(iVar3);
  }
  FUN_0041ff78(DAT_004848e0);
  FUN_0041ff78(DAT_004848e4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00420088;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      pcStack_1c = (code *)0x42006d;
      iVar2 = FUN_00417a10(puVar1,iVar3);
      pcStack_1c = (code *)0x420072;
      FUN_0042181c(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  pcStack_1c = (code *)0x420080;
  FUN_00417de0(DAT_004848e8);
  return;
}


