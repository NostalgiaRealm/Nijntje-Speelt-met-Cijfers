
/* ==== FUN_004531ed @ 004531ed ==== 
 * signature: undefined4 __register FUN_004531ed(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004531ed-004531ef
 */

undefined4 FUN_004531ed(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x1a6) != '\0') && (iVar1 = FUN_0043a13c(param_1), -1 < iVar1 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_0043a100(param_1,iVar4);
      if (((*(char *)((int)piVar2 + 0x57) != '\0') &&
          (uVar3 = FUN_004531c0(piVar2,extraout_EDX,extraout_ECX,param_4), (char)uVar3 != '\0')) ||
         ((uVar3 = FUN_00403604(piVar2,(int)FUN_00433074), (char)uVar3 != '\0' &&
          (uVar3 = FUN_004531f0((int)piVar2,extraout_EDX_00,extraout_ECX_00,param_4),
          (char)uVar3 != '\0')))) {
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


