
/* ==== FUN_004548ed @ 004548ed ==== 
 * signature: undefined __register FUN_004548ed(int param_1, undefined4 param_2)
 * body: 004548ed-004548ef
 */

void FUN_004548ed(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(short *)(param_1 + 0x8c) != 0) {
    *(ushort *)(param_1 + 0x8e) = *(ushort *)(param_1 + 0x8e) | 0x10;
    FUN_00454970();
    return;
  }
  pcStack_20 = (code *)0x45491e;
  FUN_00454484(param_1);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  SystemParametersInfoA(0x30,0,auStack_18,0);
  FUN_00454868(iStack_8,param_2,auStack_18);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00454970;
  *(ushort *)(iStack_8 + 0x8e) = *(ushort *)(iStack_8 + 0x8e) & 0xffef;
  pcStack_24 = (code *)0x454968;
  FUN_0045448c(iStack_8);
  return;
}


