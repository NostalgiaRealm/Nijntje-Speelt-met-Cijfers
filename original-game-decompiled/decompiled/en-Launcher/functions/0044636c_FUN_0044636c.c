
/* ==== FUN_0044636c @ 0044636c ==== 
 * signature: undefined4 __register FUN_0044636c(int param_1)
 * body: 0044636c-0044639d
 */

undefined4 FUN_0044636c(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442e68(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (*(int *)(iVar2 + 0x80) == *(int *)(*(int *)(param_1 + 0x18) + 0x40)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x80) >> 8),1);
    }
  }
  return 0;
}


