
/* ==== FUN_0042d820 @ 0042d820 ==== 
 * signature: undefined __register FUN_0042d820(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042d820-0042d86e
 */

void FUN_0042d820(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00403bcc;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_0040aedc(&local_8,param_2,param_3);
  iVar1 = local_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0042d876;
  iStack_20 = 0x42d86e;
  FUN_004041c8(&local_8);
  return;
}


