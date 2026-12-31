
/* ==== FUN_0044620c @ 0044620c ==== 
 * signature: bool __register FUN_0044620c(int param_1)
 * body: 0044620c-00446230
 */

bool FUN_0044620c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
  return *(char *)(iVar1 + 0x95) == *(char *)(*(int *)(param_1 + 0x18) + 0xa8);
}


