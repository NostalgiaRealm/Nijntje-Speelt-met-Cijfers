
/* ==== FUN_00456858 @ 00456858 ==== 
 * signature: undefined __register FUN_00456858(int param_1, undefined4 param_2)
 * body: 00456858-004568af
 */

void FUN_00456858(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bVar1 = FUN_00456d3c(param_1);
  if (bVar1) {
    FUN_00457588(param_1,&local_8);
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x10))(*(int **)(param_1 + 0x4c),param_2,local_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004568b7;
  pcStack_1c = (code *)0x4568af;
  FUN_004041c8(&local_8);
  return;
}


