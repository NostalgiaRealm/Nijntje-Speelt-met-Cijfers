
/* ==== FUN_0041ac65 @ 0041ac65 ==== 
 * signature: undefined __register FUN_0041ac65(int param_1)
 * body: 0041ac65-0041ac67
 */

void FUN_0041ac65(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00417a10(*(undefined4 **)(param_1 + 0x30),iVar3);
        FUN_00403478(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00403478(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}


