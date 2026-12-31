
/* ==== FUN_00421baa @ 00421baa ==== 
 * signature: undefined __register FUN_00421baa(int param_1)
 * body: 00421baa-00421bab
 */

void FUN_00421baa(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_004848a0);
  }
  return;
}


