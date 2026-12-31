
/* ==== FUN_0041b284 @ 0041b284 ==== 
 * signature: undefined __register FUN_0041b284(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0041b284-0041b2fe
 */

void FUN_0041b284(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = FUN_0041cc44(*(int *)(param_4 + -8),*(int *)(param_4 + -0x18),param_3);
  uVar2 = (**(code **)(**(int **)(param_4 + -8) + 0x14))
                    (*(int **)(param_4 + -8),*(undefined4 *)(param_4 + -0x1c),iVar1);
  *(undefined4 *)(param_4 + -0x14) = uVar2;
  iVar1 = FUN_00403674(*(int **)(param_4 + -0x14),param_4,extraout_ECX);
  *(int *)(*(int *)(param_4 + -8) + 0x2c) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_4 + -8) + 0x2c) = *(undefined4 *)(*(int *)(param_4 + -8) + 0x18);
  }
  *in_FS_OFFSET = uStack_1c;
  FUN_0041b322();
  return;
}


