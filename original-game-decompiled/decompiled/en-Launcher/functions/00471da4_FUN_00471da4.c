
/* ==== FUN_00471da4 @ 00471da4 ==== 
 * signature: undefined __register FUN_00471da4(int param_1, int param_2)
 * body: 00471da4-00471df8
 */

void FUN_00471da4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (param_2 != iVar1) {
    if (iVar1 < param_2) {
      iVar1 = FUN_00470ddc(param_1,iVar1);
      while (*(int *)(param_1 + 0x38) < param_2) {
        FUN_00470f50(param_1,iVar1);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      }
    }
    else {
      while (param_2 < *(int *)(param_1 + 0x38)) {
        iVar1 = FUN_00470ddc(param_1,*(int *)(param_1 + 0x38) + -1);
        FUN_0046eaf8(param_1,iVar1);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
    }
  }
  return;
}


