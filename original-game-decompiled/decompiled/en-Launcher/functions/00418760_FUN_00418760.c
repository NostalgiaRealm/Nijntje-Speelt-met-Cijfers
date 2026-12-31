
/* ==== FUN_00418760 @ 00418760 ==== 
 * signature: undefined __register FUN_00418760(int * param_1)
 * body: 00418760-004187a4
 */

void FUN_00418760(int *param_1)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  pcVar1 = FUN_00404688(local_8);
  FUN_00409208(pcVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004187ac;
  pcStack_14 = (code *)0x4187a4;
  FUN_004041c8((int *)&local_8);
  return;
}


