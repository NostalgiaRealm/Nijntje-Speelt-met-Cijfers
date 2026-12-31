
/* ==== FUN_00401a1c @ 00401a1c ==== 
 * signature: undefined __register FUN_00401a1c(void)
 * body: 00401a1c-00401ad1
 */

void FUN_00401a1c(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  if (DAT_0048404d != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  FUN_004013e0(0x4845ec);
  FUN_004013e0(0x4845fc);
  FUN_004013e0(0x484628);
  DAT_00484624 = LocalAlloc(0,0xff8);
  if (DAT_00484624 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_00484624 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_00484610 = &DAT_0048460c;
    DAT_0048460c = &DAT_0048460c;
    DAT_00484618 = &DAT_0048460c;
    DAT_004845c4 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0048404d != '\0') {
    uStack_10 = 0x401ad1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  return;
}


