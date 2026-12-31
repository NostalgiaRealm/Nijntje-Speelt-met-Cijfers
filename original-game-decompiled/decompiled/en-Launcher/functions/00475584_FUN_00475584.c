
/* ==== FUN_00475584 @ 00475584 ==== 
 * signature: undefined __register FUN_00475584(int param_1, char param_2, undefined * param_3, byte * param_4)
 * body: 00475584-004755f8
 */

void FUN_00475584(int param_1,char param_2,undefined *param_3,byte *param_4)

{
  int *piVar1;
  undefined *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  undefined4 local_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  
  if (param_2 != '\0') {
    puStack_2c = (undefined1 *)0x47559e;
    param_1 = FUN_0040379c(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  puStack_2c = (undefined1 *)0x4755ad;
  FUN_00404678((int)param_3);
  puStack_2c = (undefined1 *)0x4755b5;
  FUN_00404678((int)param_4);
  pcStack_30 = thunk_FUN_00403bcc;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  pcStackY_3c = (code *)0x4755d4;
  puStack_2c = &stack0xfffffffc;
  piVar1 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',param_3,0x20);
  *(int **)(param_1 + 4) = piVar1;
  pcStackY_3c = thunk_FUN_00403a44;
  uStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_40;
  FUN_00475700(param_1,param_4);
  *in_FS_OFFSET = uStackY_40;
  FUN_00475645();
  return;
}


