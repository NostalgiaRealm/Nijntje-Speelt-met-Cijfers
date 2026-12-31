
/* ==== FUN_004428ac @ 004428ac ==== 
 * signature: int __register FUN_004428ac(int param_1)
 * body: 004428ac-004428c0
 */

int FUN_004428ac(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar1 = FUN_00417a6c(*(int *)(*(int *)(param_1 + 0x5c) + 0x30),param_1);
    return iVar1;
  }
  return -1;
}


