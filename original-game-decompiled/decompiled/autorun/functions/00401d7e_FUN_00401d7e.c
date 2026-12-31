
/* ==== FUN_00401d7e @ 00401d7e ==== 
 * signature: undefined __stdcall FUN_00401d7e(void)
 * body: 00401d7e-00401e21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401d7e(void)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004053d4 != 0) {
    if (DAT_00405370 == (byte *)0x0) {
      if ((DAT_00405300._2_1_ & 1) != 0) {
        _DAT_004052d8 = _DAT_004052d8 + DAT_004053d4;
      }
      _DAT_004052dc = _DAT_004052dc + DAT_004053d4;
      iVar1 = (*DAT_00405390)(DAT_004053dc,DAT_004053bc,DAT_004053d4);
      if (iVar1 != DAT_004053d4) {
        DAT_004052e4 = 1;
        DAT_004052e8 = 1;
      }
    }
    DAT_004053e4 = FUN_004020a0(DAT_004053bc,DAT_004053d4);
    if (DAT_00405370 == (byte *)0x0) {
      DAT_004053d4 = 0;
    }
    else {
      pbVar2 = DAT_004053bc;
      if (DAT_004053d4 != 0) {
        do {
          *DAT_00405370 = *pbVar2;
          DAT_00405370 = DAT_00405370 + 1;
          pbVar2 = pbVar2 + 1;
          DAT_004053d4 = DAT_004053d4 + -1;
        } while (DAT_004053d4 != 0);
        return;
      }
    }
  }
  return;
}


