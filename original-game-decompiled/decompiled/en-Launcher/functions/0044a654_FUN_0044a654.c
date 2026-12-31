
/* ==== FUN_0044a654 @ 0044a654 ==== 
 * signature: undefined __register FUN_0044a654(int param_1, char param_2)
 * body: 0044a654-0044a672
 */

void FUN_0044a654(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x5c)) {
    *(char *)(param_1 + 0x5c) = param_2;
    if (*(HWND *)(param_1 + 0x38) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x38),0xb015,0,0);
    }
  }
  return;
}


