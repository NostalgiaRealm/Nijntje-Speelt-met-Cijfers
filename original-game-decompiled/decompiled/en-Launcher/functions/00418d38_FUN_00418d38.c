
/* ==== FUN_00418d38 @ 00418d38 ==== 
 * signature: undefined __register FUN_00418d38(int * param_1, undefined * param_2)
 * body: 00418d38-00418d82
 */

void FUN_00418d38(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x418d52;
  piVar1 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',param_2,0xffff);
  pcStackY_14 = thunk_FUN_00403bcc;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x78))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x418d82;
  FUN_00403478(piVar1);
  return;
}


