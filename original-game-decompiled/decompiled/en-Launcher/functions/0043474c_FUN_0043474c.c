
/* ==== FUN_0043474c @ 0043474c ==== 
 * signature: bool __register FUN_0043474c(void)
 * body: 0043474c-0043478c
 */

bool FUN_0043474c(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00403604(*(int **)(in_stack_00000004 + -0x10),(int)FUN_00433074);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_0043d40c(*(int **)(in_stack_00000004 + -0x14));
    hWndParent = (HWND)FUN_0043d40c(*(int **)(in_stack_00000004 + -0x10));
    BVar2 = IsChild(hWndParent,hWnd);
    return (bool)('\x01' - (BVar2 == 0));
  }
  return false;
}


