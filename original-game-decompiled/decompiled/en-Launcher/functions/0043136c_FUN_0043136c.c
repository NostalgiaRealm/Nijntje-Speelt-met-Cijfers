
/* ==== FUN_0043136c @ 0043136c ==== 
 * signature: undefined __register FUN_0043136c(int param_1, undefined4 param_2)
 * body: 0043136c-004313c3
 */

void FUN_0043136c(int param_1,undefined4 param_2)

{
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
  if (DAT_00484b2c != (int *)0x0) {
    FUN_00430f20(param_1,0,&local_8);
    (**(code **)(*DAT_00484b2c + 0x10))(DAT_00484b2c,param_2,local_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004313cb;
  pcStack_1c = (code *)0x4313c3;
  FUN_004041c8(&local_8);
  return;
}


