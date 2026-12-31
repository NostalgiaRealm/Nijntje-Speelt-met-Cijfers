
/* ==== FUN_004040d8 @ 004040d8 ==== 
 * signature: noreturn undefined __register FUN_004040d8(void)
 * body: 004040d8-004041aa
 */

void FUN_004040d8(void)

{
  HMODULE hLibModule;
  code *pcVar1;
  undefined4 uVar2;
  DWORD extraout_ECX;
  undefined1 *extraout_ECX_00;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  pcVar1 = DAT_00484048;
  if (DAT_00484660 == 0) {
    while (DAT_00484048 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_00484048 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_00484048;
    }
  }
  if (DAT_00482004 != 0) {
    uVar2 = FUN_00403fc0();
    FUN_0040404c(uVar2,extraout_EDX,extraout_ECX);
    DAT_00482004 = 0;
  }
  while( true ) {
    if ((DAT_00484660 == 2) && (DAT_00482000 == 0)) {
      DAT_00484644 = 0;
    }
    FUN_00403e50();
    if (((DAT_00484660 < 2) || (DAT_00482000 != 0)) && (DAT_00484648 != (undefined4 *)0x0)) {
      FUN_00405ba8(DAT_00484648,extraout_EDX_00,extraout_ECX_00);
      hLibModule = (HMODULE)DAT_00484648[4];
      if ((hLibModule != (HMODULE)DAT_00484648[1]) && (hLibModule != (HMODULE)0x0)) {
        FreeLibrary(hLibModule);
      }
    }
    FUN_00403e28();
    if (DAT_00484660 == 1) {
      (*DAT_0048465c)();
    }
    if (DAT_00484660 != 0) {
      FUN_0040401c();
    }
    if (DAT_00484638 == (undefined4 *)0x0) break;
    puVar4 = DAT_00484638;
    puVar5 = &DAT_00484638;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
  if (DAT_00484028 != (code *)0x0) {
    (*DAT_00484028)();
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_00482000);
}


