
/* ==== FUN_004230e0 @ 004230e0 ==== 
 * signature: undefined __register FUN_004230e0(int * param_1, undefined * param_2)
 * body: 004230e0-00423127
 */

void FUN_004230e0(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x4230f7;
  piVar1 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_00403bcc;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x54))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x423127;
  FUN_00403478(piVar1);
  return;
}


