
/* ==== FUN_00455472 @ 00455472 ==== 
 * signature: undefined __register FUN_00455472(void)
 * body: 00455472-00455473
 */

void FUN_00455472(void)

{
  HDC hDC;
  HICON hIcon;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int in_stack_00000004;
  tagPAINTSTRUCT tStack_44;
  
  hDC = BeginPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x30),&tStack_44);
  hIcon = (HICON)FUN_00455bc4(*(int *)(in_stack_00000004 + -4),extraout_EDX,extraout_ECX);
  DrawIcon(hDC,0,0,hIcon);
  EndPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x30),&tStack_44);
  return;
}


