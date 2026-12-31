
/* ==== FUN_00439e96 @ 00439e96 ==== 
 * signature: undefined __register FUN_00439e96(void)
 * body: 00439e96-00439ee6
 */

void FUN_00439e96(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -5) != '\0') {
    iVar1 = FUN_0043a13c(*(int *)(unaff_EBP + -4));
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_0043a100(*(int *)(unaff_EBP + -4),iVar4);
        uVar3 = FUN_00403604(piVar2,(int)FUN_00433074);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)FUN_0043a100(*(int *)(unaff_EBP + -4),iVar4);
          FUN_00403674(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


