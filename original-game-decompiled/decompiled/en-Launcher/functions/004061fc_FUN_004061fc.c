
/* ==== FUN_004061fc @ 004061fc ==== 
 * signature: undefined __register FUN_004061fc(void)
 * body: 004061fc-004062ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004061fc(void)

{
  WORD WVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  DWORD DVar3;
  LCID LVar4;
  bool bVar5;
  
  bVar5 = _DAT_004845bc == 0;
  _DAT_004845bc = _DAT_004845bc + -1;
  if (bVar5) {
    DAT_00482008 = 2;
    DAT_00484014 = &DAT_0040120c;
    DAT_00484018 = &DAT_00401214;
    DAT_0048404e = 2;
    DAT_00484000 = thunk_FUN_00402838;
    uVar2 = FUN_004032b8();
    if ((char)uVar2 != '\0') {
      FUN_004032e8();
    }
    FUN_004033ac();
    _DAT_00484054 = 0xd7b0;
    DAT_00484220 = 0xd7b0;
    _DAT_004843ec = 0xd7b0;
    _DAT_00484040 = GetCommandLineA();
    WVar1 = FUN_0040132c();
    DAT_0048403c = CONCAT22(extraout_var,WVar1);
    DVar3 = GetVersion();
    if ((DVar3 & 0x80000000) == 0x80000000) {
      LVar4 = GetThreadLocale();
      DAT_004845c0 = FUN_00406134(LVar4);
    }
    else {
      DVar3 = GetVersion();
      if (((ushort)DVar3 & 0xff) < 5) {
        LVar4 = GetThreadLocale();
        DAT_004845c0 = FUN_00406134(LVar4);
      }
      else {
        DAT_004845c0 = 3;
      }
    }
    DAT_00484034 = GetCurrentThreadId();
  }
  return;
}


