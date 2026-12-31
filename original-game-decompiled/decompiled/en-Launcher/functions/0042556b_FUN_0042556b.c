
/* ==== FUN_0042556b @ 0042556b ==== 
 * signature: undefined __register FUN_0042556b(void)
 * body: 0042556b-0042556c
 */

void FUN_0042556b(void)

{
  int unaff_EBP;
  
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -0x18));
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    GetObjectA(*(HANDLE *)(unaff_EBP + -0x10),0x54,*(LPVOID *)(unaff_EBP + 0xc));
  }
  return;
}


