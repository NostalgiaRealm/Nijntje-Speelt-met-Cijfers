
/* ==== FUN_0046db58 @ 0046db58 ==== 
 * signature: undefined __register FUN_0046db58(int param_1)
 * body: 0046db58-0046db89
 */

void FUN_0046db58(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0046d1cc(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0046d1d8(param_1,iVar3);
      FUN_0046db1c(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


