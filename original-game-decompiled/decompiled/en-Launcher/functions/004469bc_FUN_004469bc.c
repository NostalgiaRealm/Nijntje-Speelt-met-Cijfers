
/* ==== FUN_004469bc @ 004469bc ==== 
 * signature: undefined __register FUN_004469bc(int * param_1, int param_2)
 * body: 004469bc-00446a05
 */

void FUN_004469bc(int *param_1,int param_2)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0041c610(param_2,(int *)&local_8);
  sVar1 = FUN_00445f70(local_8);
  FUN_0044865c(param_1,sVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00446a0d;
  pcStack_18 = (code *)0x446a05;
  FUN_004041c8((int *)&local_8);
  return;
}


