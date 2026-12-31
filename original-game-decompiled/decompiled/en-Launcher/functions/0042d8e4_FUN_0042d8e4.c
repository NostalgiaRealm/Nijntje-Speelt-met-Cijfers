
/* ==== FUN_0042d8e4 @ 0042d8e4 ==== 
 * signature: undefined __register FUN_0042d8e4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042d8e4-0042d932
 */

void FUN_0042d8e4(int *param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_0040aec4(&local_8,param_2,param_3);
  iVar1 = local_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0042d93a;
  iStack_20 = 0x42d932;
  FUN_004041c8(&local_8);
  return;
}


