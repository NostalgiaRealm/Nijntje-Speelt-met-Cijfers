
/* ==== FUN_0046e418 @ 0046e418 ==== 
 * signature: undefined __register FUN_0046e418(int param_1)
 * body: 0046e418-0046e472
 */

void FUN_0046e418(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_00472200(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0046de30(param_1,iVar4);
      piVar3 = (int *)FUN_004026dc(0x14);
      *piVar3 = iVar2;
      piVar3[1] = *(int *)(iVar2 + 0x40);
      piVar3[2] = *(int *)(iVar2 + 0x48);
      piVar3[3] = *(int *)(iVar2 + 0x18);
      piVar3[4] = *(int *)(iVar2 + 0x2c);
      FUN_004178b4(*(int **)(param_1 + 0x238),(int)piVar3);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


