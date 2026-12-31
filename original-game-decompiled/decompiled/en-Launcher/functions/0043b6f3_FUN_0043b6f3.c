
/* ==== FUN_0043b6f3 @ 0043b6f3 ==== 
 * signature: undefined __register FUN_0043b6f3(void)
 * body: 0043b6f3-0043b6f4
 */

void FUN_0043b6f3(void)

{
  int unaff_EBP;
  
  SelectObject(*(HDC *)(unaff_EBP + -4),*(HGDIOBJ *)(unaff_EBP + -0xc));
  DeleteDC(*(HDC *)(unaff_EBP + -4));
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -8));
  return;
}


