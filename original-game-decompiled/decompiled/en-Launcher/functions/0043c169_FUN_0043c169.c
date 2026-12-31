
/* ==== FUN_0043c169 @ 0043c169 ==== 
 * signature: undefined __register FUN_0043c169(void)
 * body: 0043c169-0043c18a
 */

void FUN_0043c169(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  
  piVar1 = FUN_0044d56c(*(int **)(unaff_EBP + -4));
  if (piVar1 != (int *)0x0) {
    FUN_00436e90(piVar1,extraout_EDX,extraout_ECX);
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc) = 1;
  return;
}


