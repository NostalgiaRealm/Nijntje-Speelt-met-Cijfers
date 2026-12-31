
/* ==== FUN_0040278c @ 0040278c ==== 
 * signature: undefined4 __register FUN_0040278c(void)
 * body: 0040278c-004027ab
 */

undefined4 FUN_0040278c(void)

{
  int *piVar1;
  
  piVar1 = FUN_00406348();
  if (*piVar1 != 0) {
    piVar1 = FUN_00406348();
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}


