
/* ==== FUN_00421944 @ 00421944 ==== 
 * signature: undefined __register FUN_00421944(int param_1)
 * body: 00421944-00421999
 */

void FUN_00421944(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0048489c);
    SelectObject(*(HDC *)(param_1 + 4),DAT_004848a0);
    SelectObject(*(HDC *)(param_1 + 4),DAT_004848a4);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}


