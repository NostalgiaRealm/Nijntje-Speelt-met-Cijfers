
/* ==== FUN_00433f71 @ 00433f71 ==== 
 * signature: undefined __register FUN_00433f71(int * param_1)
 * body: 00433f71-00433f73
 */

void FUN_00433f71(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00417a10(param_1,iVar3);
      FUN_004026fc(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_004178e8(param_1);
  return;
}


