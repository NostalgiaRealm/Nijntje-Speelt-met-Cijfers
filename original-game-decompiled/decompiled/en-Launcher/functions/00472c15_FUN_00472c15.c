
/* ==== FUN_00472c15 @ 00472c15 ==== 
 * signature: undefined __register FUN_00472c15(uint * param_1, int param_2)
 * body: 00472c15-00472c17
 */

void FUN_00472c15(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint *puStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint *puStack_8;
  
  puStack_1c = (uint *)0x0;
  pcStack_20 = (code *)0x472c31;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_20 = (code *)0x472c39;
  FUN_00404678(iStack_c);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  uStack_18 = FUN_00404488((int)puStack_8);
  iVar1 = FUN_00404488(iStack_c);
  for (iStack_14 = (iVar1 - uStack_18) + 1; uVar2 = iStack_14 == 0, 0 < iStack_14;
      iStack_14 = iStack_14 + -1) {
    FUN_004046e8(iStack_c,iStack_14,uStack_18,(int *)&puStack_1c);
    FUN_004045d4(puStack_1c,puStack_8);
    if ((bool)uVar2) break;
  }
  if (iStack_14 < 1) {
    iStack_10 = 0;
  }
  else {
    iStack_10 = iStack_14;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00472cc8;
  pcStack_24 = (code *)0x472cb3;
  FUN_004041c8((int *)&puStack_1c);
  pcStack_24 = (code *)0x472cc0;
  FUN_004041ec(&iStack_c,2);
  return;
}


