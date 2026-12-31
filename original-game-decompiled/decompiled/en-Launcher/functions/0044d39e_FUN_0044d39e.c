
/* ==== FUN_0044d39e @ 0044d39e ==== 
 * signature: int __register FUN_0044d39e(char * param_1)
 * body: 0044d39e-0044d39f
 */

int FUN_0044d39e(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00453e00(DAT_00484be4);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00453dec(DAT_00484be4,iVar4);
      if (((*(byte *)(iVar2 + 0x1d) & 2) == 0) &&
         (iVar3 = FUN_00408320(param_1,*(char **)(iVar2 + 8)), iVar3 == 0)) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00454270(DAT_00484be4);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0045425c(DAT_00484be4,iVar4);
      iVar3 = FUN_00408320(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


