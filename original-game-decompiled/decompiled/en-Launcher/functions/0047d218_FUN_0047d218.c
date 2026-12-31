
/* ==== FUN_0047d218 @ 0047d218 ==== 
 * signature: undefined __register FUN_0047d218(int param_1, undefined * param_2)
 * body: 0047d218-0047d28f
 */

void FUN_0047d218(int param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x47d22e;
  FUN_00404678((int)param_2);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_30 = thunk_FUN_00403918;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStackY_3c = (code *)0x47d25f;
  puStack_2c = &stack0xfffffffc;
  puStack_20 = &stack0xfffffffc;
  piVar1 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',param_2,0x20);
  pcStackY_3c = thunk_FUN_00403bcc;
  uStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_40;
  FUN_0047d2d8(param_1,piVar1);
  *in_FS_OFFSET = uStackY_40;
  pcStackY_3c = (code *)0x47d28f;
  FUN_00403478(piVar1);
  return;
}


