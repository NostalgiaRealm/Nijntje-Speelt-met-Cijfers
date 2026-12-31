
/* ==== FUN_0043f018 @ 0043f018 ==== 
 * signature: undefined __register FUN_0043f018(int * param_1, int param_2)
 * body: 0043f018-0043f092
 */

void FUN_0043f018(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x43f030;
  FUN_004215b0(param_1[0x82]);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)0x43f04e;
  puStack_10 = &stack0xfffffffc;
  FUN_004219a4((int *)param_1[0x82],param_2);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00435834(param_1[0x82]);
  (**(code **)(*param_1 + 200))();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0043f09a;
  pcStack_20 = (code *)0x43f092;
  FUN_004219a4((int *)param_1[0x82],0);
  return;
}


