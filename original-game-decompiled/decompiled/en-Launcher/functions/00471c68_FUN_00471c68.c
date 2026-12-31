
/* ==== FUN_00471c68 @ 00471c68 ==== 
 * signature: undefined __register FUN_00471c68(int param_1, int param_2)
 * body: 00471c68-00471cca
 */

void FUN_00471c68(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (param_2 != iVar1) {
    if (iVar1 < param_2) {
      iVar1 = FUN_00470dd4(param_1,iVar1);
      while (*(int *)(param_1 + 0x24) < param_2) {
        FUN_00470f50(param_1,iVar1);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
    }
    else {
      while (param_2 < *(int *)(param_1 + 0x24)) {
        iVar1 = FUN_00470dd4(param_1,*(int *)(param_1 + 0x24) + -1);
        FUN_0046eaf8(param_1,iVar1);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
    }
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


