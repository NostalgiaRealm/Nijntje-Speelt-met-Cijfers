
/* ==== FUN_00471e6c @ 00471e6c ==== 
 * signature: undefined __register FUN_00471e6c(int param_1, int param_2)
 * body: 00471e6c-00471ece
 */

void FUN_00471e6c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (param_2 != iVar1) {
    if (iVar1 < param_2) {
      iVar1 = FUN_00470dec(param_1,iVar1);
      while (*(int *)(param_1 + 0x1c) < param_2) {
        FUN_00470f50(param_1,iVar1);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
    }
    else {
      while (param_2 < *(int *)(param_1 + 0x1c)) {
        iVar1 = FUN_00470dec(param_1,*(int *)(param_1 + 0x1c) + -1);
        FUN_0046eaf8(param_1,iVar1);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
      }
    }
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


