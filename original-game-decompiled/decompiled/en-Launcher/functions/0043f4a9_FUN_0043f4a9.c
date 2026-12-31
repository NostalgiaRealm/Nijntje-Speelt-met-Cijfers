
/* ==== FUN_0043f4a9 @ 0043f4a9 ==== 
 * signature: undefined4 __register FUN_0043f4a9(void)
 * body: 0043f4a9-0043f4ab
 */

undefined4 FUN_0043f4a9(void)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x14);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0043f72c(iVar1);
    if (iVar2 != 0) break;
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return 1;
}


