
/* ==== FUN_0042ad50 @ 0042ad50 ==== 
 * signature: undefined __register FUN_0042ad50(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 0042ad50-0042ade4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ad50(int *param_1,undefined *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = (undefined1 *)0x42ad64;
  GetActiveWindow();
  puStack_28 = (undefined1 *)0x42ad6e;
  FUN_0044d1a8(0);
  puStack_28 = (undefined1 *)0x42ad76;
  FUN_0044d0c4();
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00456148(*(int *)PTR_DAT_00483a70,extraout_EDX,extraout_ECX,*(undefined4 *)(*param_1 + 0x34),
               param_1);
  pcVar1 = thunk_FUN_00403bcc;
  *in_FS_OFFSET = &stack0xffffffc4;
  _DAT_004827c8 = param_1;
  (*(code *)param_2)();
  *in_FS_OFFSET = param_3;
  FUN_004561a4(*(int *)PTR_DAT_00483a70,param_3,pcVar1,*(int *)(*param_1 + 0x34),(int)param_1);
  return;
}


