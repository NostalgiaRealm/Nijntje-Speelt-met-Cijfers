
/* ==== FUN_00418230 @ 00418230 ==== 
 * signature: undefined __register FUN_00418230(int * param_1)
 * body: 00418230-00418289;00418291-00418294
 */

void FUN_00418230(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (0 < *(int *)(param_1[2] + 8)) {
    puStack_10 = (undefined1 *)0x41824c;
    (**(code **)(*param_1 + 0x20))();
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    while (puVar1 = puStack_10, 0 < (int)((undefined4 *)param_1[2])[2]) {
      piVar2 = (int *)FUN_00417af8((undefined4 *)param_1[2]);
      FUN_00403478(piVar2);
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x418291;
    pcStack_14 = (code *)0x418289;
    (**(code **)(*param_1 + 0x24))(param_1,*param_1,puVar1);
    return;
  }
  return;
}


