
/* ==== FUN_0041e000 @ 0041e000 ==== 
 * signature: undefined __register FUN_0041e000(int param_1, int param_2)
 * body: 0041e000-0041e03d
 */

void FUN_0041e000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x50) + 8);
  if (-1 < iVar3 + -1) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0x50),iVar2);
      if (param_2 == iVar1) {
        *(undefined4 *)(param_2 + 0x10) = 0;
        FUN_00417900(*(int **)(param_1 + 0x50),iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


