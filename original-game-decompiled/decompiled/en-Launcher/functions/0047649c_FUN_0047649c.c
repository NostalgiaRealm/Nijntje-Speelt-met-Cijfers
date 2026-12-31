
/* ==== FUN_0047649c @ 0047649c ==== 
 * signature: undefined __register FUN_0047649c(char param_1, int param_2)
 * body: 0047649c-00476510
 */

void FUN_0047649c(char param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_c;
  char local_5;
  
  pcStack_18 = (code *)0x4764b2;
  local_c = param_2;
  local_5 = param_1;
  FUN_00404678(param_2);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bVar1 = false;
  pcStack_18 = (code *)&stack0xfffffffc;
  for (iVar3 = 1; iVar2 = FUN_00404488(local_c), iVar3 <= iVar2; iVar3 = iVar3 + 1) {
    if (*(char *)(local_c + -1 + iVar3) == '\"') {
      bVar1 = (bool)(bVar1 ^ 1);
    }
    else if ((*(char *)(local_c + -1 + iVar3) == local_5) && (!bVar1)) break;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00476518;
  pcStack_1c = (code *)0x476510;
  FUN_004041c8(&local_c);
  return;
}


