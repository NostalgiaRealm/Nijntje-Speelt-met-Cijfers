
/* ==== FUN_0043d312 @ 0043d312 ==== 
 * signature: undefined __register FUN_0043d312(int param_1)
 * body: 0043d312-0043d313
 */

void FUN_0043d312(int param_1)

{
  tagRECT tStack_14;
  
  FUN_004365e0(param_1,&tStack_14.left);
  InflateRect(&tStack_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x30) + 0x180),&tStack_14,-1);
  return;
}


