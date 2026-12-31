
/* ==== FUN_004567f0 @ 004567f0 ==== 
 * signature: undefined __register FUN_004567f0(int param_1, undefined4 param_2)
 * body: 004567f0-00456847
 */

void FUN_004567f0(int param_1,undefined4 param_2)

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
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c),param_2,local_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0045684f;
  pcStack_1c = (code *)0x456847;
  FUN_004041c8(&local_8);
  return;
}


