
/* ==== FUN_0040ba98 @ 0040ba98 ==== 
 * signature: undefined4 __register FUN_0040ba98(void)
 * body: 0040ba98-0040bad1
 */

undefined4 FUN_0040ba98(void)

{
  int iVar1;
  char *in_stack_00000004;
  
  iVar1 = 1;
  while( true ) {
    if (*(int *)(&DAT_00484750 + iVar1 * 4) == 0) {
      FUN_004043c0((int *)(&DAT_00484750 + iVar1 * 4),in_stack_00000004);
      return 1;
    }
    if (iVar1 == 7) break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}


