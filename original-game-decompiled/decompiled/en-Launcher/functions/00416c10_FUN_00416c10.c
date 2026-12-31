
/* ==== FUN_00416c10 @ 00416c10 ==== 
 * signature: int __register FUN_00416c10(int param_1, int param_2)
 * body: 00416c10-00416c53
 */

int FUN_00416c10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar3);
      if (*(char *)(iVar1 + 0x10) != '\0') {
        iVar4 = FUN_00416888(iVar1,param_2);
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


