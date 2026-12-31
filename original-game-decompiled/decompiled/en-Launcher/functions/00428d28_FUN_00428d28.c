
/* ==== FUN_00428d28 @ 00428d28 ==== 
 * signature: undefined __register FUN_00428d28(int * param_1, int * param_2)
 * body: 00428d28-00428d9d
 */

void FUN_00428d28(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_c;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = (int *)0x0;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = (code *)&stack0xfffffffc;
  local_8 = param_2;
  if (DAT_00484938 == (int *)0x0) {
    DAT_00484938 = FUN_00428e40((int *)&DAT_00428ce0,'\x01',0);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  FUN_00428eb4(DAT_00484938,param_1,(int *)&local_c);
  FUN_00405c30(local_8,local_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00428da5;
  pcStack_18 = (code *)0x428d9d;
  FUN_00405c18((int *)&local_c);
  return;
}


