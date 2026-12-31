
/* ==== FUN_00440d60 @ 00440d60 ==== 
 * signature: undefined __register FUN_00440d60(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00440d60-00440dca
 */

void FUN_00440d60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_c;
  int local_8;
  
  pcStack_14 = (code *)0x440d72;
  local_8 = param_1;
  FUN_00404678(param_1);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = FUN_00404488(local_8);
  (**(code **)(**(int **)(param_4 + -4) + 0x10))(*(int **)(param_4 + -4),&local_c,4);
  if (0 < local_c) {
    (**(code **)(**(int **)(param_4 + -4) + 0x10))(*(int **)(param_4 + -4),local_8,local_c);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00440dd2;
  pcStack_18 = (code *)0x440dca;
  FUN_004041c8(&local_8);
  return;
}


