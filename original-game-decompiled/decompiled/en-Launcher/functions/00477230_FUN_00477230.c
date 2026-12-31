
/* ==== FUN_00477230 @ 00477230 ==== 
 * signature: undefined __register FUN_00477230(int param_1, undefined4 * param_2)
 * body: 00477230-00477289
 */

void FUN_00477230(int param_1,undefined4 *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)0x477242;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_004768fc(param_1,extraout_EDX,extraout_ECX);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x68))(*(int **)(param_1 + 0x1c),local_8);
  FUN_0040421c((int *)(param_1 + 0x18),local_8);
  FUN_004769f0(param_1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00477291;
  pcStack_14 = (code *)0x477289;
  FUN_004041c8((int *)&local_8);
  return;
}


