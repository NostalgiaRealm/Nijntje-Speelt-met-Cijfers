
/* ==== FUN_00473204 @ 00473204 ==== 
 * signature: undefined __register FUN_00473204(void)
 * body: 00473204-0047327f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00473204(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484c14 = _DAT_00484c14 + 1;
  if (_DAT_00484c14 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_00483758 != 0) {
      FUN_004026fc(DAT_00483758);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_0048375c != 0) {
      FUN_004026fc(DAT_0048375c);
    }
    FUN_00405560(&DAT_00484c10,(int)&DAT_00472bb4);
    FUN_00404c9c((int *)&DAT_00483740,&DAT_00401098,6);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


