
/* ==== FUN_0046db1a @ 0046db1a ==== 
 * signature: undefined __register FUN_0046db1a(int param_1)
 * body: 0046db1a-0046db1b
 */

void FUN_0046db1a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x60) = 0;
  iVar1 = FUN_00470eec(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00470ef4(param_1,iVar3);
      FUN_0046db1c(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


