
/* ==== FUN_004314e8 @ 004314e8 ==== 
 * signature: undefined __register FUN_004314e8(int param_1, undefined4 param_2, int param_3)
 * body: 004314e8-00431549
 */

void FUN_004314e8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  if (DAT_00484b2c != (int *)0x0) {
    FUN_00430f20(param_1,param_3,&local_c);
    (**(code **)(*DAT_00484b2c + 0x14))(DAT_00484b2c,param_2,local_c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00431551;
  pcStack_20 = (code *)0x431549;
  FUN_004041c8(&local_c);
  return;
}


