
/* ==== FUN_0043e8c6 @ 0043e8c6 ==== 
 * signature: undefined __register FUN_0043e8c6(int * param_1)
 * body: 0043e8c6-0043e952
 */

void FUN_0043e8c6(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + -0x10))();
  if ((char)param_1[0x84] == '\0') {
    FUN_00436c30((int)param_1,(int *)&local_8);
    LVar1 = FUN_00421784((int *)param_1[0x82],local_8);
    FUN_004363fc(param_1,LVar1 + 6);
    FUN_00436c30((int)param_1,(int *)&local_c);
    LVar1 = FUN_004217a0((int *)param_1[0x82],local_c);
    FUN_00436420(param_1,LVar1 + 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043e95a;
  pcStack_18 = (code *)0x43e952;
  FUN_004041ec((int *)&local_c,2);
  return;
}


