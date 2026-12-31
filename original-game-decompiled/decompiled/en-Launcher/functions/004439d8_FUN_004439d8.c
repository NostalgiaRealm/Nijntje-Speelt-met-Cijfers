
/* ==== FUN_004439d8 @ 004439d8 ==== 
 * signature: undefined __register FUN_004439d8(void)
 * body: 004439d8-004439f3
 */

void FUN_004439d8(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x54);
  if (piVar1 != (int *)0x0) {
    FUN_00403478(piVar1);
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54) = 0;
  }
  return;
}


