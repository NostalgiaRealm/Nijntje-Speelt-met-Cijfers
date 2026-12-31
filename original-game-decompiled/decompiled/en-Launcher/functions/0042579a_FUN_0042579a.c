
/* ==== FUN_0042579a @ 0042579a ==== 
 * signature: undefined __register FUN_0042579a(void)
 * body: 0042579a-004257da
 */

void FUN_0042579a(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SelectObject(*(HDC *)(unaff_EBP + -0x10),*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x4257e2;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  if (*(int *)(unaff_EBP + -8) != 0) {
    ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  }
  return;
}


