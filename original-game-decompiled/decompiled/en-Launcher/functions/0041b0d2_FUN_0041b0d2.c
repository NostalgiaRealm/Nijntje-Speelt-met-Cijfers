
/* ==== FUN_0041b0d2 @ 0041b0d2 ==== 
 * signature: undefined __register FUN_0041b0d2(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0041b0d2-0041b0d3
 */

void FUN_0041b0d2(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x41b0f9;
  iVar2 = FUN_0041cc44(*(int *)(param_4 + -8),*(int *)(param_4 + -0x18),param_3);
  *(undefined4 *)(param_4 + -0x14) = 0;
  if (*(short *)(*(int *)(param_4 + -8) + 0x6a) != 0) {
    puStack_20 = (undefined1 *)(param_4 + -0x14);
    pcStack_24 = (code *)0x41b12b;
    (**(code **)(*(int *)(param_4 + -8) + 0x68))
              (*(undefined4 *)(*(int *)(param_4 + -8) + 0x6c),*(undefined4 *)(param_4 + -8),iVar2);
  }
  if (*(int *)(param_4 + -0x14) == 0) {
    puStack_20 = (undefined1 *)0x41b139;
    uVar3 = (**(code **)(iVar2 + -0xc))();
    *(undefined4 *)(param_4 + -0x14) = uVar3;
    if ((*(byte *)(param_4 + -9) & 4) != 0) {
      puVar1 = (ushort *)(*(int *)(param_4 + -0x14) + 0x1c);
      *puVar1 = *puVar1 | 1;
      puVar1 = (ushort *)(*(int *)(param_4 + -0x14) + 0x1c);
      *puVar1 = *puVar1 | 0x200;
    }
    pcStack_24 = thunk_FUN_00403918;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    (**(code **)(**(int **)(param_4 + -0x14) + 0x2c))
              (*(int **)(param_4 + -0x14),0xffffffff,*(undefined4 *)(*(int *)(param_4 + -8) + 0x28))
    ;
    *in_FS_OFFSET = uStack_28;
    FUN_0041b1a5();
    return;
  }
  puVar1 = (ushort *)(*(int *)(param_4 + -0x14) + 0x1c);
  *puVar1 = *puVar1 | 1;
  *in_FS_OFFSET = uStack_1c;
  FUN_0041b1dd();
  return;
}


