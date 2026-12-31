
/* ==== FUN_00457cd6 @ 00457cd6 ==== 
 * signature: undefined __register FUN_00457cd6(int param_1)
 * body: 00457cd6-00457cd7
 */

void FUN_00457cd6(int param_1)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  uStack_14 = *(int *)(*(int *)(param_1 + 8) + 8);
  if (-1 < uStack_14 + -1) {
    uStack_c = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 8),uStack_c);
      FUN_00457b10(iVar1);
      uStack_c = uStack_c + 1;
      uStack_14 = uStack_14 + -1;
    } while (uStack_14 != 0);
  }
  return;
}


