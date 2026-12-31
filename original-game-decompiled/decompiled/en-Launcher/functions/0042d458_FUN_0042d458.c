
/* ==== FUN_0042d458 @ 0042d458 ==== 
 * signature: undefined __register FUN_0042d458(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 0042d458-0042d4a3
 */

void FUN_0042d458(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
  FUN_004085a8(param_4,&local_8);
  iVar1 = local_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_0042d4ab;
  iStack_20 = 0x42d4a3;
  FUN_004041c8(&local_8);
  return;
}


