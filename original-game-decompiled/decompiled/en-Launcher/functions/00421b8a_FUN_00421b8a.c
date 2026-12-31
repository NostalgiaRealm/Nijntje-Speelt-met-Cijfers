
/* ==== FUN_00421b8a @ 00421b8a ==== 
 * signature: undefined __register FUN_00421b8a(int param_1)
 * body: 00421b8a-00421b8b
 */

void FUN_00421b8a(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0048489c);
  }
  return;
}


