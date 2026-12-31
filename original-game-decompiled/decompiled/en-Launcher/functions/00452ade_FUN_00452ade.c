
/* ==== FUN_00452ade @ 00452ade ==== 
 * signature: undefined __register FUN_00452ade(int param_1, int param_2, undefined4 param_3)
 * body: 00452ade-00452b3d
 */

void FUN_00452ade(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  if (*(char *)(param_1 + 0x59) == '\0') {
    return;
  }
  if (*(int *)(param_2 + 4) != 0) {
    pcStack_10 = (code *)0x452afe;
    (**(code **)(**(int **)(param_1 + 0x68) + 8))
              (*(int **)(param_1 + 0x68),*(undefined4 *)(param_2 + 8));
    FUN_00452b45();
    return;
  }
  pcStack_10 = (code *)0x452b0c;
  piVar1 = FUN_004207bc((int *)&PTR_FUN_0041f024,'\x01',param_3);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0x68) + 8))(*(int **)(param_1 + 0x68),piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00452b45;
  pcStack_14 = (code *)0x452b3d;
  FUN_00403478(piVar1);
  return;
}


