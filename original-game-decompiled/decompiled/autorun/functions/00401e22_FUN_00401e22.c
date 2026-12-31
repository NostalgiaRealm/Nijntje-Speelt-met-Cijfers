
/* ==== FUN_00401e22 @ 00401e22 ==== 
 * signature: uint __stdcall FUN_00401e22(void)
 * body: 00401e22-00401ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00401e22(void)

{
  UINT UVar1;
  int iVar2;
  UINT uBytes;
  
  if (DAT_004052e4 == 0) {
    _DAT_00405400 = 0;
    uBytes = 0x8000;
    if ((int)DAT_004053f4 < 0x8001) {
      uBytes = DAT_004053f4;
    }
    UVar1 = _lread(DAT_004053b8,DAT_004053e8,uBytes);
    if ((UVar1 != 0) && (UVar1 != 0xffffffff)) {
LAB_00401eb4:
      DAT_004053f4 = DAT_004053f4 - UVar1;
      DAT_004052cc = DAT_004052cc + UVar1;
      DAT_004053cc = 1;
      DAT_004053d0 = UVar1;
      return (uint)*DAT_004053e8;
    }
    if ((DAT_004052a4 != (code *)0x0) && (iVar2 = (*DAT_004052a4)(DAT_004053f4,uBytes), iVar2 == 0))
    {
      DAT_004053b8 = DAT_004052e0;
      _llseek(DAT_004052e0,DAT_004052cc - _DAT_004052d0,0);
      UVar1 = _lread(DAT_004053b8,DAT_004053e8,uBytes);
      if ((UVar1 != 0) && (UVar1 != 0xffffffff)) goto LAB_00401eb4;
    }
  }
  return 0xffffffff;
}


