
/* ==== FUN_0043102a @ 0043102a ==== 
 * signature: undefined __register FUN_0043102a(int param_1, undefined4 param_2)
 * body: 0043102a-0043102b
 */

void FUN_0043102a(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (DAT_00484b2c != (int *)0x0) {
    FUN_00430f20(param_1,0,&iStack_8);
    (**(code **)(*DAT_00484b2c + 0xc))(DAT_00484b2c,param_2,iStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043109a;
  pcStack_18 = (code *)0x431092;
  FUN_004041c8(&iStack_8);
  return;
}


