
/* ==== FUN_00421a94 @ 00421a94 ==== 
 * signature: undefined __register FUN_00421a94(int param_1)
 * body: 00421a94-00421abf
 */

void FUN_00421a94(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_004209a4(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_004204d0(*(uint *)(*(int *)(param_1 + 0xc) + 0x18));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


