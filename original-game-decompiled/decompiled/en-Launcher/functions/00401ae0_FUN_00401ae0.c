
/* ==== FUN_00401ae0 @ 00401ae0 ==== 
 * signature: undefined __register FUN_00401ae0(void)
 * body: 00401ae0-00401bb5;00401bbd-00401bbf
 */

void FUN_00401ae0(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_004845c4 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0048404d != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  DAT_004845c4 = 0;
  LocalFree(DAT_00484624);
  DAT_00484624 = (HLOCAL)0x0;
  for (puVar1 = DAT_004845ec; (undefined4 **)puVar1 != &DAT_004845ec; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004013e0(0x4845ec);
  FUN_004013e0(0x4845fc);
  FUN_004013e0(0x484628);
  puVar1 = DAT_004845e4;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_004845e4 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_004845e4;
  }
  DAT_004845e4 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0048404d != '\0') {
    uStack_14 = 0x401bab;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  uStack_14 = 0x401bb5;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  return;
}


