
/* ==== FUN_00421b8c @ 00421b8c ==== 
 * signature: undefined __register FUN_00421b8c(int param_1)
 * body: 00421b8c-00421ba9
 */

void FUN_00421b8c(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0048489c);
  }
  return;
}


