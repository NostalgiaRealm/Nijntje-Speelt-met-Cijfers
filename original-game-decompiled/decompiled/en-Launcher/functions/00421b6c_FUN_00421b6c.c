
/* ==== FUN_00421b6c @ 00421b6c ==== 
 * signature: undefined __register FUN_00421b6c(int param_1)
 * body: 00421b6c-00421b89
 */

void FUN_00421b6c(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_004848a4);
  }
  return;
}


