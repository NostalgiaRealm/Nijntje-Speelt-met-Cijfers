
/* ==== FUN_00448b7c @ 00448b7c ==== 
 * signature: int __register FUN_00448b7c(int param_1)
 * body: 00448b7c-00448b8f
 */

int FUN_00448b7c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x70) != 0)) {
    return *(int *)(iVar1 + 0x70);
  }
  return iVar1;
}


