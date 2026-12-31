
/* ==== FUN_0043d18c @ 0043d18c ==== 
 * signature: undefined __register FUN_0043d18c(int param_1, uint param_2)
 * body: 0043d18c-0043d1ea
 */

void FUN_0043d18c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    if ((char)param_2 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x19c) + 8) + -1;
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x198) != 0) {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x198) + 8);
    }
    FUN_0043d0b4(param_1,iVar2 + iVar3);
    return;
  }
  if (*(HWND *)(param_1 + 0x180) != (HWND)0x0) {
    SetWindowPos(*(HWND *)(param_1 + 0x180),
                 (HWND)(uint)*(ushort *)(&DAT_00482b9c + (param_2 & 0x7f) * 2),0,0,0,0,3);
  }
  return;
}


