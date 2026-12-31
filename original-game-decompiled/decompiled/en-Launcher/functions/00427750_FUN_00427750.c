
/* ==== FUN_00427750 @ 00427750 ==== 
 * signature: undefined __register FUN_00427750(int param_1, undefined4 param_2)
 * body: 00427750-00427767
 */

void FUN_00427750(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x28) + 8) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = param_2;
    return;
  }
  FUN_00421bcc((undefined4 *)PTR_PTR_004838c4);
  return;
}


