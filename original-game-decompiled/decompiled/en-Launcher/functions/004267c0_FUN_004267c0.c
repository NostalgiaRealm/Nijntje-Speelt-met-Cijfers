
/* ==== FUN_004267c0 @ 004267c0 ==== 
 * signature: undefined __register FUN_004267c0(void)
 * body: 004267c0-004267c1
 */

void FUN_004267c0(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_004026fc(*(int *)(unaff_EBP + -0x14));
  return;
}


