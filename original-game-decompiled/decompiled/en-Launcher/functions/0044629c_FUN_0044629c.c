
/* ==== FUN_0044629c @ 0044629c ==== 
 * signature: undefined4 __register FUN_0044629c(int param_1)
 * body: 0044629c-004462ca
 */

undefined4 FUN_0044629c(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442e04(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (*(char *)(iVar2 + 0x6a) == *(char *)(*(int *)(param_1 + 0x18) + 0x39)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


