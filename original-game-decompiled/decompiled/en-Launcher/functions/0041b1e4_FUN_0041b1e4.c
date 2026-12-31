
/* ==== FUN_0041b1e4 @ 0041b1e4 ==== 
 * signature: undefined __register FUN_0041b1e4(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041b1e4-0041b25b
 */

void FUN_0041b1e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403674(*(int **)(param_4 + -0x14),*(undefined4 *)(*(int *)(param_4 + -8) + 0x2c),param_3);
  (**(code **)(**(int **)(param_4 + -8) + 0x1c))
            (*(int **)(param_4 + -8),*(undefined4 *)(param_4 + -0x14),param_4 + -0x1c);
  if ((*(byte *)(*(int *)(param_4 + -0x14) + 0x1c) & 0x10) != 0) {
    iVar2 = FUN_0041755c(*(undefined4 *)(param_4 + -0x1c));
    if (iVar2 == *(int *)(param_4 + -0x14)) {
      puVar1 = (ushort *)(*(int *)(param_4 + -0x14) + 0x1c);
      *puVar1 = *puVar1 | 0x200;
    }
  }
  *in_FS_OFFSET = uStack_1c;
  FUN_0041b27f();
  return;
}


