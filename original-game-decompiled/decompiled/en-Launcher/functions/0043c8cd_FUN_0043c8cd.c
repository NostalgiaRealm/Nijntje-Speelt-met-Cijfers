
/* ==== FUN_0043c8cd @ 0043c8cd ==== 
 * signature: undefined __register FUN_0043c8cd(int param_1)
 * body: 0043c8cd-0043c8f7
 */

void FUN_0043c8cd(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0x180),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_00482b98 + (uint)*(byte *)(param_1 + 0x1a6) * 2));
  return;
}


