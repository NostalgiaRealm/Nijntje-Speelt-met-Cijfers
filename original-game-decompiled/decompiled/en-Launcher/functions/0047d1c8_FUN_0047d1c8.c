
/* ==== FUN_0047d1c8 @ 0047d1c8 ==== 
 * signature: undefined __register FUN_0047d1c8(int param_1)
 * body: 0047d1c8-0047d1ea
 */

void FUN_0047d1c8(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    PlaySoundA((LPCSTR)0x0,(HMODULE)0x0,0x40);
    FUN_004026fc(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


