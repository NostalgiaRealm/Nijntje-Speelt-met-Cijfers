
/* ==== FUN_0040e048 @ 0040e048 ==== 
 * signature: undefined __register FUN_0040e048(void)
 * body: 0040e048-0040e1bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e048(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484794 = _DAT_00484794 + 1;
  if (_DAT_00484794 == 0) {
    FUN_0040dc28((undefined4 *)&DAT_004847a0);
    FUN_0040d794();
    FUN_0040c808();
    FUN_00404c9c((int *)&PTR_DAT_00482258,"\x0e\nTExceptRec\b",0x16);
    FUN_00404c9c(&DAT_00482220,"\x0e\tTErrorRec\b",7);
    FUN_00404c9c((int *)&PTR_DAT_00482138,&DAT_00401098,2);
    FUN_004041c8((int *)&PTR_DAT_0048212c);
    FUN_00405560(&DAT_00484790,(int)&DAT_00408018);
    FUN_00405560(&DAT_0048478c,(int)&DAT_00407ff4);
    FUN_00404c9c(&DAT_00484754,&DAT_00401098,7);
    FUN_00404c9c((int *)&DAT_00484728,&DAT_00401098,7);
    FUN_00404c9c((int *)&DAT_0048470c,&DAT_00401098,7);
    FUN_00404c9c((int *)&DAT_004846dc,&DAT_00401098,0xc);
    FUN_00404c9c((int *)&DAT_004846ac,&DAT_00401098,0xc);
    FUN_004041c8(&DAT_004846a8);
    FUN_004041c8(&DAT_004846a4);
    FUN_004041c8(&DAT_004846a0);
    FUN_004041c8(&DAT_0048469c);
    FUN_004041c8(&DAT_00484694);
    FUN_004041c8(&DAT_00484690);
    FUN_004041c8(&DAT_00484684);
    FUN_004041c8((int *)&DAT_004820d4);
    FUN_004048d4((undefined4 *)&DAT_004820c0);
    FUN_004041c8((int *)&DAT_004820bc);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


