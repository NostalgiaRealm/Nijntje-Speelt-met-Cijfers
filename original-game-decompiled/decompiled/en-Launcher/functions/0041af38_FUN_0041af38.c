
/* ==== FUN_0041af38 @ 0041af38 ==== 
 * signature: undefined __register FUN_0041af38(void)
 * body: 0041af38-0041af70
 */

void FUN_0041af38(void)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  iVar1 = FUN_00405398(*(int *)(in_stack_00000004 + -4));
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      FUN_004178b4(*(int **)(*(int *)(in_stack_00000004 + -8) + 0x34),
                   *(int *)(*(int *)(in_stack_00000004 + -4) + iVar2 * 4));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


