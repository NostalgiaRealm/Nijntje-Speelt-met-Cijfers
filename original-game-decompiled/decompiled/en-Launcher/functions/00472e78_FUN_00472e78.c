
/* ==== FUN_00472e78 @ 00472e78 ==== 
 * signature: undefined __register FUN_00472e78(undefined4 * param_1, undefined1 param_2, undefined1 param_3, int * param_4, undefined1 param_5)
 * body: 00472e78-00472ed8
 */

void FUN_00472e78(undefined4 *param_1,undefined1 param_2,undefined1 param_3,int *param_4,
                 undefined1 param_5)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined1 local_a;
  undefined1 local_9;
  undefined4 *local_8;
  
  pcStack_10 = (code *)0x472e8f;
  local_a = param_3;
  local_9 = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0040421c(param_4,local_8);
  *(undefined1 *)(param_4 + 1) = local_9;
  *(undefined1 *)((int)param_4 + 5) = local_a;
  *(undefined1 *)((int)param_4 + 6) = param_5;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00472ee0;
  pcStack_14 = (code *)0x472ed8;
  FUN_004041c8((int *)&local_8);
  return;
}


