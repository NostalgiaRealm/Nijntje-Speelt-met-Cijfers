
/* ==== FUN_00472c18 @ 00472c18 ==== 
 * signature: undefined __register FUN_00472c18(uint * param_1, int param_2)
 * body: 00472c18-00472cc0
 */

void FUN_00472c18(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  local_1c = (uint *)0x0;
  pcStack_20 = (code *)0x472c31;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_20 = (code *)0x472c39;
  FUN_00404678(local_c);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  local_18 = FUN_00404488((int)local_8);
  iVar1 = FUN_00404488(local_c);
  for (local_14 = (iVar1 - local_18) + 1; uVar2 = local_14 == 0, 0 < local_14;
      local_14 = local_14 + -1) {
    FUN_004046e8(local_c,local_14,local_18,(int *)&local_1c);
    FUN_004045d4(local_1c,local_8);
    if ((bool)uVar2) break;
  }
  if (local_14 < 1) {
    local_10 = 0;
  }
  else {
    local_10 = local_14;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00472cc8;
  pcStack_24 = (code *)0x472cb3;
  FUN_004041c8((int *)&local_1c);
  pcStack_24 = (code *)0x472cc0;
  FUN_004041ec(&local_c,2);
  return;
}


