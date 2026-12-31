
/* ==== FUN_00421b69 @ 00421b69 ==== 
 * signature: undefined __register FUN_00421b69(int param_1)
 * body: 00421b69-00421b6b
 */

void FUN_00421b69(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_004848a4);
  }
  return;
}


