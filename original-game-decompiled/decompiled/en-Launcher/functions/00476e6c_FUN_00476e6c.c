
/* ==== FUN_00476e6c @ 00476e6c ==== 
 * signature: undefined __register FUN_00476e6c(int param_1, int param_2)
 * body: 00476e6c-00476eae
 */

void FUN_00476e6c(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)0x476e7e;
  local_8 = param_2;
  FUN_00404678(param_2);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x54))(*(int **)(param_1 + 0x24),local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00476eb6;
  pcStack_14 = (code *)0x476eae;
  FUN_004041c8(&local_8);
  return;
}


