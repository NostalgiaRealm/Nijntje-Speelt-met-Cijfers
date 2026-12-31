
/* ==== FUN_00436ea0 @ 00436ea0 ==== 
 * signature: undefined __register FUN_00436ea0(int * param_1, int param_2)
 * body: 00436ea0-00436f1d
 */

void FUN_00436ea0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[0xc] != 0) {
    iVar2 = FUN_00417a6c(*(int *)(param_1[0xc] + 0x198),(int)param_1);
    if (-1 < iVar2) {
      iVar1 = (*(int **)(param_1[0xc] + 0x198))[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar2 != param_2) {
        FUN_00417900(*(int **)(param_1[0xc] + 0x198),iVar2);
        FUN_00417a8c(*(int **)(param_1[0xc] + 0x198),param_2,(int)param_1);
        FUN_00437078((int)param_1,*(char *)((int)param_1 + 0x57),'\x01');
        piVar3 = (int *)FUN_0044d594(param_1);
        if ((*(byte *)(piVar3 + 0x15) & 4) != 0) {
          FUN_00403674(piVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
      }
    }
  }
  return;
}


