
/* ==== FUN_0043d614 @ 0043d614 ==== 
 * signature: undefined __register FUN_0043d614(int param_1, char param_2)
 * body: 0043d614-0043d670
 */

void FUN_0043d614(int param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 != *(char *)(param_1 + 0x1a4)) {
    *(char *)(param_1 + 0x1a4) = param_2;
    bVar1 = FUN_0043d6e4(param_1);
    if (bVar1) {
      uVar2 = GetWindowLongA(*(HWND *)(param_1 + 0x180),-0x10);
      uVar2 = uVar2 & 0xfffeffff;
      if (param_2 != '\0') {
        uVar2 = uVar2 | 0x10000;
      }
      SetWindowLongA(*(HWND *)(param_1 + 0x180),-0x10,uVar2);
    }
    FUN_00437dd8(param_1,0xb028,0,0);
  }
  return;
}


