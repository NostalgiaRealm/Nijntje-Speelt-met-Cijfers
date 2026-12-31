
/* ==== FUN_00402769 @ 00402769 ==== 
 * signature: undefined4 __register FUN_00402769(void)
 * body: 00402769-0040276b
 */

undefined4 FUN_00402769(void)

{
  int *piVar1;
  
  piVar1 = FUN_00406348();
  if (*piVar1 != 0) {
    piVar1 = FUN_00406348();
    return *(undefined4 *)(*piVar1 + 8);
  }
  return 0;
}


