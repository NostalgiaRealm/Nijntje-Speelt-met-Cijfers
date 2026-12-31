
/* ==== FUN_0040bb49 @ 0040bb49 ==== 
 * signature: undefined __register FUN_0040bb49(void)
 * body: 0040bb49-0040bb4b
 */

void FUN_0040bb49(void)

{
  LCID LVar1;
  uint Calendar;
  undefined4 *puVar2;
  int extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  uint Calendar_00;
  byte **ppbVar4;
  CALTYPE CVar5;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *pbStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar4 = &pbStack_8;
  LVar1 = GetThreadLocale();
  FUN_0040b8c4(LVar1,0x100b,(undefined4 *)&DAT_0040bbf8,(int *)ppbVar4);
  Calendar = FUN_00408720(pbStack_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar5 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040ba98,LVar1,Calendar_00,CVar5);
    iVar3 = 7;
    puVar2 = &DAT_00484770;
    do {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    CVar5 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040bad4,LVar1,Calendar,CVar5);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040bbea;
  pcStack_14 = (code *)0x40bbe2;
  FUN_004041c8((int *)&pbStack_8);
  return;
}


