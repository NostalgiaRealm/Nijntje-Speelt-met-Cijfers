
/* ==== FUN_004734bc @ 004734bc ==== 
 * signature: undefined __register FUN_004734bc(int param_1, undefined * param_2)
 * body: 004734bc-0047351f
 */

void FUN_004734bc(int param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4734d0;
  FUN_00404678((int)param_2);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x4734ef;
  puStack_14 = &stack0xfffffffc;
  piVar1 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',param_2,0);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0047354c(param_1,piVar1);
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x47351f;
  FUN_00403478(piVar1);
  return;
}


