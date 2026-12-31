
/* ==== FUN_0043f12c @ 0043f12c ==== 
 * signature: int __register FUN_0043f12c(int param_1)
 * body: 0043f12c-0043f13f
 */

int FUN_0043f12c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


