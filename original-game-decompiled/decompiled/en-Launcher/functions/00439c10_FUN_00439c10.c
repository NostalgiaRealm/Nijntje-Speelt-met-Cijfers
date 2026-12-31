
/* ==== FUN_00439c10 @ 00439c10 ==== 
 * signature: undefined __register FUN_00439c10(int * param_1, undefined4 param_2)
 * body: 00439c10-00439c96
 */

void FUN_00439c10(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 local_18 [16];
  int *local_8;
  
  pcStack_20 = (code *)0x439c24;
  local_8 = param_1;
  bVar1 = FUN_0043d6e4((int)param_1);
  if ((bVar1) && ((*(byte *)(local_8 + 7) & 8) == 0)) {
    if ((short)local_8[0x58] != 0) {
      *(ushort *)(local_8 + 0x15) = *(ushort *)(local_8 + 0x15) | 0x10;
      FUN_00439c9e();
      return;
    }
    pcStack_20 = (code *)0x439c50;
    FUN_00439ca4((int)local_8);
    pcStack_24 = thunk_FUN_00403bcc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*local_8 + 0x44))(local_8,local_18);
    (**(code **)(*local_8 + 0x90))(local_8,param_2,local_18);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00439c9e;
    *(ushort *)(local_8 + 0x15) = *(ushort *)(local_8 + 0x15) & 0xffef;
    pcStack_24 = (code *)0x439c96;
    FUN_00439cac((int)local_8);
    return;
  }
  return;
}


