
/* ==== FUN_0046ec8c @ 0046ec8c ==== 
 * signature: undefined __register FUN_0046ec8c(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046ec8c-0046ecfb
 */

void FUN_0046ec8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x46ec9e;
  piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  *(int **)(param_4 + -4) = piVar1;
  pcStack_18 = thunk_FUN_00403918;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  uVar2 = FUN_00425ea0(*(int *)(param_4 + -4));
  FUN_00426d64(*(int **)(param_4 + -4),(byte)uVar2);
  (**(code **)(**(int **)(param_4 + -4) + 0x40))
            (*(int **)(param_4 + -4),*(undefined4 *)(*(int *)(param_4 + -8) + 0x18));
  (**(code **)(**(int **)(param_4 + -4) + 0x34))
            (*(int **)(param_4 + -4),*(undefined4 *)(*(int *)(param_4 + -8) + 0x2c));
  *in_FS_OFFSET = uStack_1c;
  FUN_0046ed16();
  return;
}


