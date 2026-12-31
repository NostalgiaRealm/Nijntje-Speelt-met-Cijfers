
/* ==== FUN_0043f735 @ 0043f735 ==== 
 * signature: int __register FUN_0043f735(int param_1)
 * body: 0043f735-0043f737
 */

int FUN_0043f735(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = FUN_0043f15c(iVar2);
    if (cVar1 != '\0') break;
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return iVar2;
}


