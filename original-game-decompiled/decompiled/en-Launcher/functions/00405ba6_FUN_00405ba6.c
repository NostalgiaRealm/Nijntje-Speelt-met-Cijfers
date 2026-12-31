
/* ==== FUN_00405ba6 @ 00405ba6 ==== 
 * signature: undefined __register FUN_00405ba6(undefined4 * param_1)
 * body: 00405ba6-00405ba7
 */

void FUN_00405ba6(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_c = &stack0xfffffffc;
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_8 = param_1;
  FUN_00405b3c(param_1[1]);
  *in_FS_OFFSET = uStack_14;
  puVar1 = DAT_00482034;
  if (puStack_8 == DAT_00482034) {
    DAT_00482034 = (undefined4 *)*puStack_8;
  }
  else {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((undefined4 *)*puVar1 == puStack_8) {
        *puVar1 = *puStack_8;
        return;
      }
    }
  }
  return;
}


