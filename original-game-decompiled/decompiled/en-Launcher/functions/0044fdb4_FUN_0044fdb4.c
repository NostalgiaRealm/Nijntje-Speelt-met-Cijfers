
/* ==== FUN_0044fdb4 @ 0044fdb4 ==== 
 * signature: undefined4 __register FUN_0044fdb4(void)
 * body: 0044fdb4-0044fdf1
 */

undefined4 FUN_0044fdb4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar1 = FUN_00450290(*(int *)(in_stack_00000004 + -4));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_004502dc(*(int *)(in_stack_00000004 + -4),iVar3);
      if (*(char *)(iVar2 + 0x22b) == '\x02') {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


