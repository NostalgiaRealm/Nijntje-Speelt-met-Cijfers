
/* ==== FUN_0043d0b2 @ 0043d0b2 ==== 
 * signature: undefined __register FUN_0043d0b2(int param_1, int param_2)
 * body: 0043d0b2-0043d0b3
 */

void FUN_0043d0b2(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  HWND hWndInsertAfter;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x198) != 0) {
      param_2 = param_2 - *(int *)(*(int *)(iVar3 + 0x198) + 8);
    }
    iVar3 = FUN_00417a6c(*(int *)(iVar3 + 0x19c),param_1);
    if (-1 < iVar3) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x30) + 0x19c);
      iVar1 = piVar4[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar3 != param_2) {
        FUN_00417900(piVar4,iVar3);
        FUN_00417a8c(*(int **)(*(int *)(param_1 + 0x30) + 0x19c),param_2,param_1);
      }
    }
    if (*(int *)(param_1 + 0x180) != 0) {
      if (param_2 == 0) {
        hWndInsertAfter = (HWND)0x1;
      }
      else {
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x19c);
        if (param_2 == puVar2[2] + -1) {
          hWndInsertAfter = (HWND)0x0;
        }
        else if (iVar3 < param_2) {
          piVar4 = (int *)FUN_00417a10(puVar2,param_2 + 1);
          hWndInsertAfter = (HWND)FUN_0043d40c(piVar4);
        }
        else {
          if (iVar3 <= param_2) {
            return;
          }
          piVar4 = (int *)FUN_00417a10(puVar2,param_2);
          hWndInsertAfter = (HWND)FUN_0043d40c(piVar4);
        }
      }
      SetWindowPos(*(HWND *)(param_1 + 0x180),hWndInsertAfter,0,0,0,0,3);
    }
  }
  return;
}


