
/* ==== FUN_0043f140 @ 0043f140 ==== 
 * signature: int __register FUN_0043f140(int param_1)
 * body: 0043f140-0043f159
 */

int FUN_0043f140(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0043f754(param_1);
  while (iVar1 != 0) {
    iVar1 = FUN_0043f72c(iVar1);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


