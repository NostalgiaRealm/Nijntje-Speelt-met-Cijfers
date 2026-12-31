
/* ==== FUN_004548f1 @ 004548f1 ==== 
 * signature: undefined __register FUN_004548f1(int param_1, undefined4 param_2)
 * body: 004548f1-00454968
 */

void FUN_004548f1(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 local_14 [16];
  int local_4;
  
  local_4 = param_1;
  if (*(short *)(param_1 + 0x8c) != 0) {
    *(ushort *)(param_1 + 0x8e) = *(ushort *)(param_1 + 0x8e) | 0x10;
    FUN_00454970();
    return;
  }
  FUN_00454484(param_1);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  SystemParametersInfoA(0x30,0,local_14,0);
  FUN_00454868(local_4,param_2,local_14);
  *in_FS_OFFSET = uStack_24;
  *(ushort *)(local_4 + 0x8e) = *(ushort *)(local_4 + 0x8e) & 0xffef;
  pcStack_20 = (code *)0x454968;
  FUN_0045448c(local_4);
  return;
}


