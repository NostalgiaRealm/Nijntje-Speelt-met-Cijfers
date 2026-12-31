
/* ==== FUN_0041e79c @ 0041e79c ==== 
 * signature: undefined __register FUN_0041e79c(void)
 * body: 0041e79c-0041e83f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e79c(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484858 = _DAT_00484858 + 1;
  if (_DAT_00484858 == 0) {
    FUN_00417200(DAT_00484668);
    (**(code **)(*DAT_0048484c + 0x14))();
    FUN_0041e568();
    FUN_0041a704(0,(char *)0x0);
    FUN_0040dc28(&DAT_00484868);
    pvVar1 = FUN_00406348();
    FUN_0040dc28((undefined4 *)((int)pvVar1 + 0xc));
    FUN_0040dc28(&DAT_00484860);
    FUN_00405c18((int *)&DAT_0048484c);
    FUN_00405ab4(0x41e5d4);
    FUN_0040dc28((undefined4 *)&DAT_00482478);
    FUN_0041d394();
    FUN_0040dc28(&DAT_00484864);
    FUN_00405c18((int *)&DAT_0048484c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


