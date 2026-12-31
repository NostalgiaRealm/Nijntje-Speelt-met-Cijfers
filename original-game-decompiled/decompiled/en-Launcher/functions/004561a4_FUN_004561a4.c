
/* ==== FUN_004561a4 @ 004561a4 ==== 
 * signature: undefined __register FUN_004561a4(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004561a4-0045621f
 */

void FUN_004561a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    if (*(HWND *)(param_1 + 0x30) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x30),0xb020,1,(LPARAM)&param_4);
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if (-1 < iVar3 + -1) {
      iVar2 = 0;
      do {
        piVar1 = (int *)FUN_00417a10(*(undefined4 **)(param_1 + 0xa8),iVar2);
        if ((*piVar1 == param_4) && (param_5 == piVar1[1])) {
          FUN_004026fc((int)piVar1);
          FUN_00417900(*(int **)(param_1 + 0xa8),iVar2);
          return;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}


