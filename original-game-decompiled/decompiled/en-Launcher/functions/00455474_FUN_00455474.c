
/* ==== FUN_00455474 @ 00455474 ==== 
 * signature: undefined __register FUN_00455474(void)
 * body: 00455474-004554bd
 */

void FUN_00455474(void)

{
  HDC hDC;
  HICON hIcon;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int in_stack_00000004;
  tagPAINTSTRUCT local_44;
  
  hDC = BeginPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x30),&local_44);
  hIcon = (HICON)FUN_00455bc4(*(int *)(in_stack_00000004 + -4),extraout_EDX,extraout_ECX);
  DrawIcon(hDC,0,0,hIcon);
  EndPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x30),&local_44);
  return;
}


