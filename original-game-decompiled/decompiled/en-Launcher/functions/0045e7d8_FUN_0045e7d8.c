
/* ==== FUN_0045e7d8 @ 0045e7d8 ==== 
 * signature: int __register FUN_0045e7d8(int param_1, int param_2)
 * body: 0045e7d8-0045e7fd
 */

int FUN_0045e7d8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        iVar2 = *(int *)(param_1 + 0x18);
        iVar3 = param_1;
      }
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 0x20;
    } while (iVar1 < param_2);
  }
  return iVar3;
}


