
/* ==== FUN_0043a13c @ 0043a13c ==== 
 * signature: int __register FUN_0043a13c(int param_1)
 * body: 0043a13c-0043a15a
 */

int FUN_0043a13c(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x198) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x198) + 8);
  }
  if (*(int *)(param_1 + 0x19c) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0x19c) + 8);
  }
  return iVar1;
}


