
/* ==== FUN_00405c11 @ 00405c11 ==== 
 * signature: undefined __register FUN_00405c11(void)
 * body: 00405c11-00405c12
 */

void FUN_00405c11(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = DAT_00482034;
  if (*(int **)(unaff_EBP + -4) == DAT_00482034) {
    DAT_00482034 = (int *)**(undefined4 **)(unaff_EBP + -4);
  }
  else {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (*piVar1 == *(int *)(unaff_EBP + -4)) {
        *piVar1 = **(int **)(unaff_EBP + -4);
        return;
      }
    }
  }
  return;
}


