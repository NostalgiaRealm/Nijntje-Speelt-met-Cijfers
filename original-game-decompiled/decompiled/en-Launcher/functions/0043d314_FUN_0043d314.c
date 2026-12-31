
/* ==== FUN_0043d314 @ 0043d314 ==== 
 * signature: undefined __register FUN_0043d314(int param_1)
 * body: 0043d314-0043d34b
 */

void FUN_0043d314(int param_1)

{
  tagRECT local_14;
  
  FUN_004365e0(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x30) + 0x180),&local_14,-1);
  return;
}


