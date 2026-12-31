
/* ==== FUN_00425a14 @ 00425a14 ==== 
 * signature: undefined __register FUN_00425a14(void)
 * body: 00425a14-00425a34
 */

void FUN_00425a14(void)

{
  int unaff_EBP;
  
  FUN_0041fc00(*(HGDIOBJ *)(unaff_EBP + -8));
  if (*(int *)(unaff_EBP + -4) != 0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -4));
  }
  FUN_00403c2c();
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


