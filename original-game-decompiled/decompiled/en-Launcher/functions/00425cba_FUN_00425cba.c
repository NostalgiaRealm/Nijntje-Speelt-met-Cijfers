
/* ==== FUN_00425cba @ 00425cba ==== 
 * signature: undefined __register FUN_00425cba(void)
 * body: 00425cba-00425cbb
 */

void FUN_00425cba(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SelectObject(*(HDC *)(unaff_EBP + -0x18),*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x18));
  }
  return;
}


