
/* ==== FUN_0043d250 @ 0043d250 ==== 
 * signature: undefined __register FUN_0043d250(int param_1, int param_2)
 * body: 0043d250-0043d2df
 */

void FUN_0043d250(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  bVar1 = FUN_0043d6e4(param_1);
  if (bVar1) {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_00437dd8(*(int *)(param_1 + 0x30),0xb034,1,0);
    }
    if (*(int *)(param_2 + 4) == 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x180),(RECT *)0x0,
                     -(uint)((*(byte *)(param_1 + 0x50) & 0x40) == 0));
      iVar2 = FUN_0042e6a0();
      uVar3 = FUN_0042e780(iVar2);
      if ((char)uVar3 != '\0') {
        iVar2 = FUN_0043a13c(param_1);
        if (-1 < iVar2 + -1) {
          iVar6 = 0;
          do {
            iVar4 = FUN_0043a100(param_1,iVar6);
            if ((*(byte *)(iVar4 + 0x52) & 4) != 0) {
              piVar5 = (int *)FUN_0043a100(param_1,iVar6);
              (**(code **)(*piVar5 + 0x7c))();
            }
            iVar6 = iVar6 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
      }
    }
  }
  return;
}


