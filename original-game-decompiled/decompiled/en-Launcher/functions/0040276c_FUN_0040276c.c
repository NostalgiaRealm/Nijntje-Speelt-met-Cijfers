
/* ==== FUN_0040276c @ 0040276c ==== 
 * signature: undefined4 __register FUN_0040276c(void)
 * body: 0040276c-0040278b
 */

undefined4 FUN_0040276c(void)

{
  int *piVar1;
  
  piVar1 = FUN_00406348();
  if (*piVar1 != 0) {
    piVar1 = FUN_00406348();
    return *(undefined4 *)(*piVar1 + 8);
  }
  return 0;
}


