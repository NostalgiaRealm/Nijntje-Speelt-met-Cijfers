
/* ==== FUN_00472da4 @ 00472da4 ==== 
 * signature: undefined __register FUN_00472da4(char * param_1, int param_2)
 * body: 00472da4-00472e67
 */

void FUN_00472da4(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  char **ppcVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_1c = (char *)0x0;
  pcStack_24 = (code *)0x472dbe;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_24 = (code *)0x472dc6;
  FUN_00404678(local_c);
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = 0;
  pcStack_24 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404488((int)local_8);
  if (iVar1 != 0) {
    local_14 = 1;
    iVar1 = FUN_00404488(local_c);
    iVar2 = FUN_00404488((int)local_8);
    local_18 = (iVar1 - iVar2) + 1;
    for (; (local_10 == 0 && (local_14 <= local_18)); local_14 = local_14 + 1) {
      ppcVar4 = &local_1c;
      uVar3 = FUN_00404488((int)local_8);
      FUN_004046e8(local_c,local_14,uVar3,(int *)ppcVar4);
      iVar1 = FUN_00408320(local_1c,local_8);
      if (iVar1 == 0) {
        local_10 = local_14;
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00472e6f;
  pcStack_28 = (code *)0x472e5a;
  FUN_004041c8((int *)&local_1c);
  pcStack_28 = (code *)0x472e67;
  FUN_004041ec(&local_c,2);
  return;
}


