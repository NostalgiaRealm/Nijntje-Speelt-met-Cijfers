
/* ==== FUN_004170a4 @ 004170a4 ==== 
 * signature: undefined4 __register FUN_004170a4(int param_1)
 * body: 004170a4-004170ae
 */

undefined4 FUN_004170a4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + -0x38) + 2);
  }
  return uVar1;
}


