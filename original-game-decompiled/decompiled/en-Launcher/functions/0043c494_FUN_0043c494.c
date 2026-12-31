
/* ==== FUN_0043c494 @ 0043c494 ==== 
 * signature: undefined1 __register FUN_0043c494(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043c494-0043c540
 */

undefined1 FUN_0043c494(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  
  if ((*(char *)(param_1 + 0x1a6) != '\0') && (iVar2 = FUN_0043a13c(param_1), -1 < iVar2 + -1)) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_0043a100(param_1,iVar6);
      if (((*(char *)((int)piVar3 + 0x57) != '\0') &&
          (cVar1 = (**(code **)(*piVar3 + 0x50))(), cVar1 != '\0')) &&
         ((((*(byte *)((int)piVar3 + 0x52) & 1) != 0 &&
           (iVar4 = FUN_00437dd8((int)piVar3,0x112,*(undefined4 *)(*(int *)(param_4 + -4) + 4),
                                 *(undefined4 *)(*(int *)(param_4 + -4) + 8)), iVar4 != 0)) ||
          ((uVar5 = FUN_00403604(piVar3,(int)FUN_00433074), (char)uVar5 != '\0' &&
           (cVar1 = FUN_0043c494((int)piVar3,extraout_EDX,extraout_ECX,param_4), cVar1 != '\0'))))))
      {
        return 1;
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


