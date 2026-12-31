
/* ==== FUN_0041ca5a @ 0041ca5a ==== 
 * signature: undefined __register FUN_0041ca5a(int param_1, undefined4 param_2, uint param_3)
 * body: 0041ca5a-0041ca5b
 */

void FUN_0041ca5a(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int iStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0041c5d4(param_1,&iStack_8,param_3);
  FUN_0041c8c0(param_1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041caa0;
  pcStack_14 = (code *)0x41ca98;
  FUN_004041c8(&iStack_8);
  return;
}


