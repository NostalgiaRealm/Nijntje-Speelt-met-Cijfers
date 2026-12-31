
/* ==== FUN_0044fcb7 @ 0044fcb7 ==== 
 * signature: undefined __register FUN_0044fcb7(void)
 * body: 0044fcb7-0044fcd6
 */

void FUN_0044fcb7(void)

{
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  HDC hDC;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x44fd56;
  hDC = *(HDC *)(unaff_EBP + -0x10);
  hWnd = (HWND)FUN_0043d40c(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


