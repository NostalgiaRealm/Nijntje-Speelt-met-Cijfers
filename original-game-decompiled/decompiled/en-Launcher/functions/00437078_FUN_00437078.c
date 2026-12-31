
/* ==== FUN_00437078 @ 00437078 ==== 
 * signature: undefined __register FUN_00437078(int param_1, char param_2, char param_3)
 * body: 00437078-00437101
 */

void FUN_00437078(int param_1,char param_2,char param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  HWND hWnd;
  RECT *lpRect;
  int bErase;
  RECT local_18;
  int local_8;
  
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x1c) & 0x10) == 0) {
      return;
    }
    if ((*(byte *)(param_1 + 0x51) & 4) != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  local_8 = param_1;
  bVar2 = FUN_0043d6e4(*(int *)(param_1 + 0x30));
  if (bVar2) {
    FUN_004365e0(local_8,&local_18.left);
    if (((param_3 == '\0') && ((*(byte *)(*(int *)(local_8 + 0x30) + 0x50) & 0x40) == 0)) &&
       (cVar3 = FUN_00436fec(), cVar3 == '\0')) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
    bErase = -(uint)bVar1;
    lpRect = &local_18;
    hWnd = (HWND)FUN_0043d40c(*(int **)(local_8 + 0x30));
    InvalidateRect(hWnd,lpRect,bErase);
    return;
  }
  return;
}


