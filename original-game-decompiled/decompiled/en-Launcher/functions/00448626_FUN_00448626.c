
/* ==== FUN_00448626 @ 00448626 ==== 
 * signature: undefined4 __register FUN_00448626(int param_1)
 * body: 00448626-00448627
 */

undefined4 FUN_00448626(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8);
}


