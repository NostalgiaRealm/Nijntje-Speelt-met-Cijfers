
/* ==== FUN_0043a864 @ 0043a864 ==== 
 * signature: int __register FUN_0043a864(int param_1, int param_2)
 * body: 0043a864-0043a8aa
 */

int FUN_0043a864(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00417a6c(*(int *)(param_1 + 0x19c),param_2);
  iVar1 = iVar1 + 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0x19c) + 8) + -1;
  if (iVar1 <= iVar3) {
    iVar3 = (iVar3 - iVar1) + 1;
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(param_1 + 0x19c),iVar1);
      if (*(int *)(iVar2 + 0x180) != 0) {
        return *(int *)(iVar2 + 0x180);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


