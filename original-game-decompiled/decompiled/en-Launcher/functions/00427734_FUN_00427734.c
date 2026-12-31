
/* ==== FUN_00427734 @ 00427734 ==== 
 * signature: undefined __register FUN_00427734(int param_1, undefined4 param_2)
 * body: 00427734-0042774b
 */

void FUN_00427734(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x28) + 8) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    return;
  }
  FUN_00421bcc((undefined4 *)PTR_PTR_004838c4);
  return;
}


