
/* ==== FUN_00449d75 @ 00449d75 ==== 
 * signature: undefined4 __register FUN_00449d75(int param_1, int param_2)
 * body: 00449d75-00449e4a;00449e52-00449e75
 */

undefined4 FUN_00449d75(int param_1,int param_2)

{
  int iVar1;
  SHORT SVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  int local_18;
  char local_11;
  int local_10;
  ushort local_a;
  int local_8;
  
  local_a = (ushort)*(byte *)(param_2 + 4);
  if (local_a == 0) {
    return 0;
  }
  pcStack_24 = (code *)0x449da1;
  local_10 = param_1;
  SVar2 = GetKeyState(0x10);
  if (SVar2 < 0) {
    local_a = local_a + 0x2000;
  }
  pcStack_24 = (code *)0x449db3;
  SVar2 = GetKeyState(0x11);
  if (SVar2 < 0) {
    local_a = local_a + 0x4000;
  }
  if ((*(byte *)(param_2 + 0xb) & 0x20) != 0) {
    local_a = local_a + 0x8000;
  }
  local_18 = *(int *)(local_10 + 0x34);
  FUN_00427fb4(DAT_00484bd4,&local_18);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar1 = local_8;
  do {
    local_8 = iVar1;
    local_11 = '\0';
    puStack_2c = (undefined1 *)0x449e00;
    local_8 = FUN_00449a7c(local_10);
    if (local_8 != 0) {
      puStack_2c = (undefined1 *)0x449e16;
      FUN_00427fb4(DAT_00484bd4,&local_8);
      pcStack_30 = thunk_FUN_00403bcc;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      puStack_2c = &stack0xfffffffc;
      local_11 = FUN_00449c24(&local_8,0,extraout_ECX,(int)&stack0xfffffffc);
      *in_FS_OFFSET = uStack_34;
      puStack_2c = (undefined1 *)0x449e52;
      pcStack_30 = (code *)0x449e4a;
      uVar3 = FUN_00427fac(DAT_00484bd4);
      return uVar3;
    }
  } while ((local_18 != 0) && (iVar1 = 0, local_11 == '\x02'));
  *in_FS_OFFSET = uStack_28;
  pcStack_24 = (code *)0x449e75;
  uVar3 = FUN_00427fac(DAT_00484bd4);
  return uVar3;
}


