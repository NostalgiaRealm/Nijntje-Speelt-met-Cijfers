
/* ==== FUN_00451822 @ 00451822 ==== 
 * signature: undefined __register FUN_00451822(int * param_1, int param_2)
 * body: 00451822-00451823
 */

void FUN_00451822(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x45183d;
  FUN_004215b0(param_1[0x8e]);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x45185b;
  puStack_14 = &stack0xfffffffc;
  FUN_004219a4((int *)param_1[0x8e],param_2);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (param_1[0x94] == 0) {
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  }
  else {
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x94] + 0x28))();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004518b6;
  pcStack_24 = (code *)0x4518ae;
  FUN_004219a4((int *)param_1[0x8e],0);
  return;
}


