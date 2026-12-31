
/* ==== FUN_0041c7c2 @ 0041c7c2 ==== 
 * signature: undefined __register FUN_0041c7c2(int param_1, undefined4 param_2, uint param_3)
 * body: 0041c7c2-0041c7c3
 */

void FUN_0041c7c2(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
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
  do {
    FUN_0041c5d4(param_1,&iStack_8,param_3);
    param_3 = extraout_ECX;
  } while (iStack_8 != 0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041c807;
  pcStack_14 = (code *)0x41c7ff;
  FUN_004041c8(&iStack_8);
  return;
}


